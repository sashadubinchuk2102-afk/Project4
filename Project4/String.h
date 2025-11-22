#pragma once
#include <iostream>
#include <cstring>

class String
{
private:
    static const int MAX = 256;
    char str[MAX];

public:
    String();
    String(const char* s);
    String(const String& other);
    String operator*(const String& other) const;
    String operator/(const String& other) const;
    String operator+(const String& other) const;
    String operator+(const char* s) const;

    friend String operator+(const char* left, const String& right);
    String& operator++();
    String operator++(int);
    bool operator==(const String& other) const;
    bool operator!=(const String& other) const;
    bool operator<(const String& other) const;
    bool operator>(const String& other) const;
    bool operator<=(const String& other) const;
    bool operator>=(const String& other) const;

    void print() const;
};
