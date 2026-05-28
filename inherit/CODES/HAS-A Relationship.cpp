#include <iostream>
#include <cstring>
using namespace std;

class SharpPencil {
private:
    int numOfSharplead;
public:
    SharpPencil(int n = 5) : numOfSharplead(n) {}
    void use() { 
        cout << "Using sharp pencil (leads: " << numOfSharplead << ")" << endl; 
    }
};

class Pen {
private:
    int amountOfInk;
public:
    Pen(int ink = 100) : amountOfInk(ink) {}
    void use() { 
        cout << "Using pen (ink left: " << amountOfInk << ")" << endl; 
    }
};

class Student {
private:
    SharpPencil* sharpPencil;
    Pen* pen;
    char* major;

public:
    Student(const char* m) {
        major = new char[strlen(m) + 1];
        strcpy(major, m);
        sharpPencil = nullptr;
        pen = nullptr;
    }

    void setSharpPencil(SharpPencil* p) { sharpPencil = p; }
    void setPen(Pen* p) { pen = p; }

    void showItems() {
        cout << "Student major: " << major << endl;
        if (sharpPencil != nullptr) {
            cout << "? Has Sharp Pencil" << endl;
            sharpPencil->use();
        }
        if (pen != nullptr) {
            cout << "? Has Pen" << endl;
            pen->use();
        }
    }

    ~Student() { 
        delete[] major; 
    }
};

int main() {
    Student s("Math");

    SharpPencil sp(10);
    Pen p(80);

    s.setSharpPencil(&sp);
    s.setPen(&p);

    
    s.showItems();

    return 0;
}