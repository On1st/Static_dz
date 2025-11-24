#pragma once
#include <iostream>
#include <cstring>

class String {
private:
    char* str;
    int size;
    static int count;
public:
    String();
    String(int size);
    String(const char* s);
    String(const String& other);
    ~String();

    void input();
    void print() const;

    String concat(const String& obj) const;
    String intersect(const String& obj) const;

    static int getCount();
    static int compare(const String& s1, const String& s2);
    static void sort(String arr[], int n);
};
