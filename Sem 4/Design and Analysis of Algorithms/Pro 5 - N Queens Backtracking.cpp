// Pro 5: N Queens using Backtracking
#include <iostream>
#include <cmath>
using namespace std;
int x[20], n, solutions = 0;
bool safe(int row, int col) {
    for (int i = 1; i < row; i++)
        if (x[i] == col || abs(x[i] - col) == abs(i - row)) return false;
    return true;
}
void solve(int row) {
    if (row > n) {
        solutions++;
        for (int i = 1; i <= n; i++) cout << x[i] << " ";
        cout << endl;
        return;
    }
    for (int col = 1; col <= n; col++) if (safe(row, col)) { x[row] = col; solve(row + 1); }
}
int main() {
    cout << "Enter N: "; cin >> n;
    solve(1);
    cout << "Total solutions: " << solutions << endl;
    return 0;
}