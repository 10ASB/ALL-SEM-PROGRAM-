// Pro 3: Function and Operator Overloading
#include <iostream>
using namespace std;
class Number {
    int value;
public:
    Number(int v = 0) { value = v; }
    Number operator+(Number n) { return Number(value + n.value); }
    void display() { cout << value << endl; }
};
int add(int a, int b) { return a + b; }
int add(int a, int b, int c) { return a + b + c; }
int main() {
    Number a(10), b(20), c;
    c = a + b;
    cout << "Sum of two: " << add(2, 3) << endl;
    cout << "Sum of three: " << add(2, 3, 4) << endl;
    cout << "Overloaded operator result: "; c.display();
    return 0;
}