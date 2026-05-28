#include <iostream>
#include <cstring>
using namespace std;

class Person {
private:
    char* name;
public:
    Person(const char* n) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }
    ~Person() { delete[] name; }
    void PrintPerson() {
        cout << "My name is " << name << endl;
    }
};

class Student : public Person {
private:
    char* major;
public:
    Student(const char* n, const char* m) : Person(n) {
        major = new char[strlen(m) + 1];
        strcpy(major, m);
    }
    ~Student() { delete[] major; }
    void PrintStudent() {
        PrintPerson();
        cout << "My major is " << major << endl;
    }
};

int main() {
    Student s("MIKE", "Computer Science");
    s.PrintStudent();
    return 0;
}