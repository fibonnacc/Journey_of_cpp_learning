#include <iostream>

class EmptyClass {
  int i;
  int z;
  int function()
  {
    int j = 90;
    return (j);
  }
    // No members, no constructor
};

class ClassWithConstructor {
public:
    int value;
    // Constructor exists but doesn't add to size
    ClassWithConstructor() : value(0) {}
};

class ClassWithBigConstructor {
public:
    char smallMember;
    // Big constructor function, but still doesn't affect object size
    ClassWithBigConstructor() : smallMember('A') {
        // Many lines of code here...
        // But this doesn't make the object larger!
    }
};

int main() {
    std::cout << "EmptyClass size: " << sizeof(EmptyClass) << " bytes\n";
    std::cout << "ClassWithConstructor size: " << sizeof(ClassWithConstructor) << " bytes\n";
    std::cout << "ClassWithBigConstructor size: " << sizeof(ClassWithBigConstructor) << " bytes\n";
    std::cout << "int size: " << sizeof(int) << " bytes\n";
    return 0;
}
