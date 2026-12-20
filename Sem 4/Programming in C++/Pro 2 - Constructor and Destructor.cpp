// Pro 2: Constructor and Destructor
#include <iostream>
using namespace std;
class Box {
    int length;
public:
    Box(int value) { length = value; cout << "Constructor called\n"; }
    ~Box() { cout << "Destructor called\n"; }
    void display() { cout << "Length: " << length << endl; }
};
int main() {
    Box b(10);
    b.display();
    return 0;
}