// Pro 5: File Handling
#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream out("student.txt");
    out << "C++ File Handling Example";
    out.close();
    ifstream in("student.txt");
    string line;
    while (getline(in, line)) cout << line << endl;
    in.close();
    return 0;
}