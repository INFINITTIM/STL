#include "MyString.h"
#include <iostream>

int main() {
    MyString s1("Hello");
    MyString s2 = s1;
    MyString s3 = std::move(s2);

    std::cout << "s1: " << s1 << std::endl;  
    std::cout << "s3: " << s3 << std::endl; 

    MyString a("Apple");
    MyString b("Banana");

    std::cout << std::boolalpha;
    std::cout << "a < b: " << (a < b) << std::endl;
    std::cout << "a == a: " << (a == a) << std::endl;

    std::cout << "s1[1]: " << s1[1] << std::endl;
    s1[0] = 'J';
    std::cout << "s1 after change: " << s1 << std::endl; 

    return 0;
}