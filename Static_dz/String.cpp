#include "String.h"

int String::count = 0;

String::String() {
    size = 80;
    str = new char[size + 1];
    str[0] = '\0';
    count++;
}

String::String(int size) : size(size) {
    str = new char[size + 1];
    str[0] = '\0';
    count++;
}

String::String(const char* s) {
    size = strlen(s);
    str = new char[size + 1];
    strcpy(str, s);
    count++;
}

String::String(const String& other) {
    size = other.size;
    str = new char[size + 1];
    strcpy(str, other.str);
    count++;
}

String::~String() {
    delete[] str;
    count--;
}

void String::input() {
    char buffer[1000];
    std::cin.getline(buffer, 1000);
    delete[] str;
    size = strlen(buffer);
    str = new char[size + 1];
    strcpy(str, buffer);
}

void String::print() const {
    std::cout << str;
}

String String::concat(const String& obj) const {
    int newSize = size + obj.size + 1;
    char* temp = new char[newSize + 1];
    strcpy(temp, str);
    strcat(temp, " ");
    strcat(temp, obj.str);
    String result(temp);
    delete[] temp;
    return result;
}

String String::intersect(const String& obj) const {
    char temp[1000];
    int k = 0;
    for (int i = 0; i < size; i++)
        for (int j = 0; j < obj.size; j++)
            if (str[i] == obj.str[j])
                temp[k++] = str[i];
    temp[k] = '\0';
    return String(temp);
}

int String::getCount() {
    return count;
}

int String::compare(const String& s1, const String& s2) {
    int cmp = strcmp(s1.str, s2.str);
    if (cmp == 0) return 0;
    if (cmp > 0) return 1;
    return -1;
}

void String::sort(String arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (compare(arr[j], arr[j + 1]) > 0)
                std::swap(arr[j], arr[j + 1]);
}
