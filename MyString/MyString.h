#pragma once
#include <iostream>

class MyString
{
private:
	char* data;
	size_t length;
public:
	~MyString();
	MyString();
	MyString(const char* t_data);
	MyString(const MyString& other_string);
	MyString(MyString&& other_string) noexcept;

	MyString& operator=(const MyString& other_string);
	MyString& operator=(MyString&& other_string) noexcept;

	int compare(const MyString& other_string) const;
	void swap(MyString& other_string);

	bool operator==(const MyString& other_string) const;
	bool operator!=(const MyString& other_string) const;
	bool operator<=(const MyString& other_string) const;
	bool operator>=(const MyString& other_string) const;
	bool operator<(const MyString& other_string) const;
	bool operator>(const MyString& other_string) const;

	friend std::ostream& operator<<(std::ostream& os, const MyString& str);
	friend std::istream& operator>>(std::istream& is, MyString& str);

	char& operator[](size_t index);
	const char& operator[](size_t index) const;

	size_t size() const { return length; }

	const char* c_str() const { return data ? data : ""; }
};
