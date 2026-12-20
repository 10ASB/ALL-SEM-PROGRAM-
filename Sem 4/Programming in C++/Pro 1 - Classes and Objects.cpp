// Pro 1: Classes and Objects
#include <iostream>
using namespace std;
class Student {
    int roll;
    string name;
public:
    void input() { cout << "Enter roll number and name: "; cin >> roll >> name; }
    void display() { cout << "Roll: " << roll << "\nName: " << name << endl; }
};
int main() {
    Student s;
    s.input();
    s.display();
    return 0;
}