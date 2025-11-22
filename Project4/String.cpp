#include "String.h"

String::String()
{
    str[0] = '\0';
}

String::String(const char* s)
{
    strncpy_s(str, s, MAX);
    str[MAX - 1] = '\0';
}

String::String(const String& other)
{
    strncpy_s(str, other.str, MAX);
    str[MAX - 1] = '\0';
}

String String::operator*(const String& other) const
{
    String result;
    int k = 0;

    for (int i = 0; str[i]; i++)
    {
        for (int j = 0; other.str[j]; j++)
        {
            if (str[i] == other.str[j])
            {
                result.str[k++] = str[i];
                break;
            }
        }
    }

    result.str[k] = '\0';
    return result;
}

String String::operator/(const String& other) const
{
    String result;
    int k = 0;

    for (int i = 0; str[i]; i++)
    {
        bool found = false;

        for (int j = 0; other.str[j]; j++)
        {
            if (str[i] == other.str[j])
            {
                found = true;
                break;
            }
        }

        if (!found)
            result.str[k++] = str[i];
    }

    result.str[k] = '\0';
    return result;
}

String String::operator+(const String& other) const
{
    String result;
    strcpy_s(result.str, str);
    strcat_s(result.str, " ");
    strcat_s(result.str, other.str);
    return result;
}

String String::operator+(const char* s) const
{
    String result;
    strcpy_s(result.str, str);
    strcat_s(result.str, " ");
    strcat_s(result.str, s);
    return result;
}

String operator+(const char* left, const String& right)
{
    String result;
    strcpy_s(result.str, left);
    strcat_s(result.str, " ");
    strcat_s(result.str, right.str);
    return result;
}

String& String::operator++()
{
    for (int i = 0; str[i]; i++)
        str[i]++;

    return *this;
}

String String::operator++(int)
{
    String temp(*this);
    ++(*this);
    return temp;
}

bool String::operator==(const String& other) const
{
    return strcmp(str, other.str) == 0;
}
bool String::operator!=(const String& other) const
{
    return !(*this == other);
}
bool String::operator<(const String& other) const
{
    return strcmp(str, other.str) < 0;
}
bool String::operator>(const String& other) const
{
    return strcmp(str, other.str) > 0;
}
bool String::operator<=(const String& other) const
{
    return !(*this > other);
}
bool String::operator>=(const String& other) const
{
    return !(*this < other);
}
void String::print() const
{
    std::cout << str << std::endl;
}
