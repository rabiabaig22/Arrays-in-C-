#include <iostream>
using namespace std;

int main() {
    const int rows = 2, cols = 3;
    int a[rows][cols] = {{1, 2, 3}, {4, 5, 6}};

    cout << "Matrix:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) cout << a[i][j] << ' ';
        cout << '\n';
    }

    cout << "Transpose:\n";
    for (int j = 0; j < cols; ++j) {
        for (int i = 0; i < rows; ++i) cout << a[i][j] << ' ';
        cout << '\n';
    }
}
