#include <iostream>
#include "Cursor.h"

void TestFunction() {
    try {
        std::cout << "--- Creating objects ---\n";
        Cursor c1(0, 100, 0, 200, "horizontal", 10);
        std::cout << c1 << std::endl;

        std::cout << "Object count: " << Object::GetCount() << "\n\n";

        std::cout << "--- Testing increment X (base class) ---\n";
        c1++;
        std::cout << "After c1++: " << c1 << std::endl;

        std::cout << "--- Testing exceptions (Setting Size 20) ---\n";
        c1.SetSize(20);

    }
    catch (const std::exception& e) {
        std::cerr << "Caught exception: " << e.what() << std::endl;
    }
}

int main() {
    TestFunction();

    std::cout << "\nObject count after scope end: "
        << Object::GetCount() << std::endl;

    std::cout << "Class Cursor size: " << sizeof(Cursor) << " bytes" << std::endl;

    return 0;
}