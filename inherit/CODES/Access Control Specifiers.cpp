#include <iostream>
using namespace std;

class Base {
private:
    int Base_private = 10;
protected:
    int Base_protected = 20;
public:
    int Base_public = 30;

    void show() {
        cout << "Private: " << Base_private << endl;
        cout << "Protected: " << Base_protected << endl;
        cout << "Public: " << Base_public << endl;
    }
};

class Derived : public Base {
public:
    void test() {
        // Base_private = 1;     // Error
        Base_protected = 25;     // OK
        Base_public = 35;        // OK
    }
};

int main() {
    Base b;
    b.show();
    // b.Base_private = 1;     // Error
    // b.Base_protected = 2;   // Error
    b.Base_public = 40;        // OK
    return 0;
}