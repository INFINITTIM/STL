#include "MyString.h"
#include <array>

MyString::~MyString() {

	delete[] data;
}

MyString::MyString() : data(nullptr), length(0) {}

MyString::MyString(const char* t_data) {

	if (t_data == nullptr) {
		data = nullptr;
		length = 0;
		return;
	}

	length = 0;

	while (t_data[length] != '\0') {
		length++;
	}

	data = new char[length + 1];

	for (int i = 0; i < length; i++) {
		data[i] = t_data[i];
	}

	data[length] = '\0';
}

MyString::MyString(const MyString& other_string) {

	if (other_string.data == nullptr) {
		data = nullptr;
		length = 0;
		return;
	}

	length = other_string.length;

	data = new char[length + 1];

	for (int i = 0; i < length; i++) {
		data[i] = other_string.data[i];
	}

	data[length] = '\0';
}

MyString::MyString(MyString&& other_string) noexcept {
	data = other_string.data;
	length = other_string.length;
	other_string.data = nullptr;
	other_string.length = 0;
}

int MyString::compare(const MyString& other_string) const {
	int shortest_length = length < other_string.length ? length : other_string.length;

	for (int i = 0; i < shortest_length; i++)
	{
		if (data[i] < other_string.data[i])
			return -1;
		if (data[i] > other_string.data[i])
			return 1;
	}

	if (length == other_string.length)
		return 0;
	else {
		if (shortest_length == length)
			return -1;
		else
			return 1;
	}
}

void MyString::swap(MyString& other_string) {
	char* temp_data = this->data;
	int temp_length = this->length;

	data = other_string.data;
	length = other_string.length;

	other_string.data = temp_data;
	other_string.length = temp_length;

}

MyString& MyString::operator=(const MyString& other_string) {
	if (this != &other_string)
	{
		MyString temp_new_string(other_string);
		this->swap(temp_new_string);
	}
	return *this;
}

MyString& MyString::operator=(MyString&& other_string) noexcept {
	if (this != &other_string) {
		delete[] data;

		data = other_string.data;
		length = other_string.length;

		other_string.data = nullptr;
		other_string.length = 0;
	}
	return *this;
}

bool MyString::operator==(const MyString& other_string) const {
	return compare(other_string) == 0;
}

bool MyString::operator!=(const MyString& other_string) const {
	return !(*this == other_string);
}

bool MyString::operator>(const MyString& other_string) const {
	return compare(other_string) == 1;
}

bool MyString::operator<(const MyString& other_string) const {
	return compare(other_string) == -1;
}

bool MyString::operator>=(const MyString& other_string) const {
	return compare(other_string) > -1;
}

bool MyString::operator<=(const MyString& other_string) const {
	return compare(other_string) < 1;
}

std::ostream& operator<<(std::ostream& os, const MyString& str) {
	if (str.data != nullptr) {
		os << str.data;
	}
	return os;
}

std::istream& operator>>(std::istream& is, MyString& str) {
	char buffer[1024];
	is >> buffer;

	delete[] str.data;

	str.length = 0;
	while (buffer[str.length] != '\0') {
		str.length++;
	}

	str.data = new char[str.length + 1];

	for (size_t i = 0; i < str.length; i++) {
		str.data[i] = buffer[i];
	}
	str.data[str.length] = '\0';

	return is;
}

char& MyString::operator[](size_t index) {
	return data[index];
}

const char& MyString::operator[](size_t index) const {
	return data[index];
}