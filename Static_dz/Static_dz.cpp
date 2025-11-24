#include "String.h"

int main() {
    String a("programming");
    String b("language");

    String c = a.concat(b);
    String d = a.intersect(b);

    c.print(); std::cout << std::endl;
    d.print(); std::cout << std::endl;

    String arr[3] = { String("C++"), String("Apple"), String("Dog") };
    String::sort(arr, 3);

    for (int i = 0; i < 3; i++) {
        arr[i].print();
        std::cout << std::endl;
    }

    std::cout << "Count: " << String::getCount();
}
