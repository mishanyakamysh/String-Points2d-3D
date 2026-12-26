#pragma once
#ifndef STRING_H
#define STRING_H
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

class myString {
private:
	char* data;
	size_t size;
	size_t capacity;
	void set_size(size_t);
	void set_capacity(size_t);

public:
	myString(const char* = "");
	myString(const myString&);
	~myString();
	myString(myString&&)noexcept;
	myString& operator=(const myString&);
	myString& operator=(const myString&&);

	bool is_empty()const;
	char& front();
	char& back();
	size_t get_size();
	size_t get_capacity();
	void resize();
	void push_back(const char*);
	void clear();
	void shrink_to_fit();
	void insert(const char* source, size_t pos = 0);
	void erase(size_t = 0, size_t = 1);
	char pop_back();
	void replace(size_t, size_t, const char*);
	void copy(char*, size_t);
	void swap(myString&);
	size_t find(const char* ch = "", size_t pos = 0);
	size_t rfind(const char*, size_t);
	size_t find_first_of(const char*, size_t);
	size_t find_first_not_of(const char*, size_t);
	size_t find_last_of(const char*, size_t);
	size_t find_last_not_of(const char*, size_t);
	myString substr(size_t, size_t);
	int compare(myString&, size_t);

	myString operator+(const myString&);
	myString& operator+=(const myString&);
	char& operator[](const size_t n);
	const char& operator[](const size_t n)const;
	bool operator==(const myString&);

	friend std::ostream& operator<<(std::ostream&, const myString&);
	friend std::istream& operator>>(std::istream&, myString&);
	friend std::istream& getline(std::istream&, myString&, const char );
};
#endif;
