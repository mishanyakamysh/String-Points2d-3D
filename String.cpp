#include "String.h"

myString::myString(const char* data_) {
	this->size = std::strlen(data_);

	this->capacity = this->size * 2 + 1;

	this->data = new char[this->capacity];

	std::strcpy(this->data,data_);
}
myString::myString(const myString& other): size(other.size),capacity(other.capacity) {
	this->data = new char[this->capacity];

	std::strcpy(this->data, other.data);
}
myString::~myString() {
	delete[] this->data;
	this->data = nullptr;
}
myString::myString(myString&& other)noexcept :data(other.data),size(other.size), capacity(other.capacity) {
	
}
myString& myString::operator=(const myString& rhs) {
	if (this != &rhs) {
		delete[] this->data;

		this->size = rhs.size;

		this->capacity = rhs.capacity;

		this->data = new char[this->capacity];

		std::strcpy(this->data, rhs.data);
	}
	return *this;
}
myString& myString::operator=(const myString&& rhs) {
	if (this != &rhs) {
		delete[] this->data;

		this->size = rhs.size;

		this->capacity = rhs.capacity;

		this->data = new char[this->capacity];

		std::strcpy(this->data, rhs.data);
	}
	return *this;
}


char& myString::front() {
	return data[0];
}
char& myString::back() {
	if (size == 0) {
		return data[0];
	}
	return data[size - 1];
}
bool myString::is_empty()const {
	return size == 0;
}

size_t myString::get_size() {
	return this->size;
}
size_t myString::get_capacity() {
	return capacity - size;
}
void myString::resize() {
	char* temp = this->data;
	this->capacity *= 2 + 1;
	this->data = new char[this->capacity];
	strcpy(this->data, temp);
	delete[] temp;
	temp = NULL;
}
void myString::set_size(size_t rhs) {
	if (rhs < 0)return;
	size = rhs;
}
void myString::set_capacity(size_t rhs) {
	if (rhs < 0)return;
	capacity = rhs;
}
void myString::push_back(const char* symbol) {
	if (size >= capacity) {
		this->resize();
	}
	data[size++] = *symbol;
}
void myString::clear() {
	myString temp;
	delete[] this->data;
	*this = temp;
}
void myString::shrink_to_fit() {
	char* temp = this->data;
	this->data = new char[this->size + 1];
	this->capacity = this->size + 1;
	strcpy(this->data, temp);
	delete[] temp;
	temp = nullptr;
}
void myString::insert(const char* source, size_t st){
	while (size + strlen(source) >= capacity) {
		this->resize();
	}
	std::memmove(data + st + strlen(source), data + st, size - st + 1);

	std::memcpy(data + st, source, strlen(source));
	size += strlen(source);
}
void myString::erase(size_t st, size_t n) {
	if (st + n > size) n = size - st;

	if (n == 0) {
		return;
	}

	memmove(data + st, data + st + n, size - st - n + 1);

	size -= n;
	

}
char myString::pop_back() {
	char ch = data[size - 1];
	erase(size - 1, 1);
	size--;
	return ch;
}
void myString::replace(size_t st,size_t del,const char* source) {
	this->erase(st, del);
	this->insert(source, st);
}
void myString::copy(char* ch, size_t n) {
	if (n > size) n = size;
	memcpy(ch, data, n);
	ch[n] = '\0';
}
void myString::swap(myString& b) {
	myString temp = *this;
	*this = b;
	b = temp;
	temp.data = nullptr;
}
myString myString::substr(size_t st, size_t n) {
	if (st + n > size) {
		n = size - st;
	}
	char* temp = new char[capacity];
	memcpy(temp, data + st, n);
	temp[n] = '\0';

	myString res(temp);

	return res;
}
size_t myString::find(const char* ch, size_t n) {
	if (strlen(ch) == 0) return n;
	if (n > size) return -1;           
	if (strlen(ch) > size - n) return -1;    

	for (size_t i = n; i <= size - strlen(ch); ++i) {
		if (std::memcmp(data + i, ch, strlen(ch)) == 0) {
			return i;
		}
	}
	return -1;
}
size_t myString::rfind(const char* ch, size_t n) {
	size_t len = strlen(ch);
	if (len == 0) return -1;
	if (len > size) return -1;
	if (n > size - len) n = size - len;

	for (size_t i = n + 1; i-- > 0;) {
		if (std::memcmp(data + i, ch, len) == 0) {
			return i;
		}
		if (i == 0) break;
	}
	return -1;
}
size_t myString::find_first_of(const char* ch, size_t n) {
	if (n >= size) return -1;
	for (size_t i = n; i < size; ++i) {
		for (size_t j = 0; j < strlen(ch); ++j) {
			if (data[i] == ch[j]) return i;
		}
	}
	return -1;
}
size_t myString::find_first_not_of(const char* ch, size_t n) {
	if (n >= size) return -1;
	for (size_t i = n; i < size; ++i) {
		bool found = false;
		for (size_t j = 0; j < strlen(ch); ++j) {
			if (data[i] == ch[j]) {
				found = true;
				break;
			}
		}
		if (!found) return i;
	}
	return -1;
}
size_t myString::find_last_of(const char* ch, size_t n) {
	if (size == 0) return -1;
	if (n >= size) n = size - 1;
	for (size_t i = n + 1; i-- > 0;) {
		for (size_t j = 0; j < strlen(ch); ++j) {
			if (data[i] == ch[j]) return i;
		}
		if (i == 0) break;
	}
	return -1;
}
size_t myString::find_last_not_of(const char* ch, size_t n) {
	if (size == 0) return -1;
	if (n >= size) n = size - 1;
	for (size_t i = n + 1; i-- > 0;) {
		bool found = false;
		for (size_t j = 0; j < strlen(ch); ++j) {
			if (data[i] == ch[j]) {
				found = true;
				break;
			}
		}
		if (!found) return i;
		if (i == 0) break;
	}
	return -1;
}

int myString::compare(myString& a,size_t n) {
	if (n > size) { 
		n = size; 
	}
	if (n > a.size) {
		n = a.size;
	}
	return std::memcmp(data, a.data, n);
}
std::istream& getline(std::istream& in, myString& res, const char delim ) {
	char ch;
	size_t size = 0;

	while (in.get(ch) && ch != delim) {
		if (size + 1 >= res.capacity) {
			res.resize();
		}
		res.data[size++] = ch;
	}
	res.data[size] = '\0';
	res.size = size;

	return in;
}

std::ostream& operator<<(std::ostream& out, const myString& rhs) {	
	return out << rhs.data;
}
std::istream& operator>>(std::istream& in, myString& rhs) {
	char temp;
	size_t i = 0;

	while (in.get(temp) && std::isspace(temp)) {}

	while (in && !std::isspace(temp)) {
	
		if (i + 1 >= rhs.capacity) {
			rhs.data[i] = '\0';
			rhs.resize();
		}
		rhs.data[i++] = temp;
		in.get(temp);

	}

	if (in && std::isspace(temp)) {
		in.putback(temp);
	}

	rhs.data[i] = '\0';
	rhs.size = i;
	return in;
}

myString myString::operator+(const myString& rhs) {
	
	char* temp = new char[size + rhs.size + 1];
	strcpy(temp, data);
	strcat(temp, rhs.data);
	myString res(temp);

	delete[] temp;

	return res;
}
myString& myString::operator+=(const myString& rhs) {
	*this = *this + rhs;
	return *this;
}
char& myString::operator[](const size_t n) {
	if (n >= size) {
		throw std::runtime_error("out of the borders");
	}
	return this->data[n];
}
const char& myString::operator[](const size_t n)const {
	if (n >= size) {
		throw std::runtime_error("out of the borders");
	}
	return this->data[n];
}
bool myString::operator==(const myString& rhs) {
	if (size != rhs.size) {
		return false;
	}
	return std::memcmp(data, rhs.data,size) == 0;
}
