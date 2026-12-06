#include <iostream>
#include <algorithm>
using namespace std;

void display(const int a[], int n) {
    for (int i = 0; i < n; ++i) cout << a[i] << ' ';
    cout << '\n';
}

int main() {
    int a[100] = {10, 20, 30, 40, 50};
    int n = 5;

    cout << "Original: "; display(a, n);

    // Insert 25 at index 2
    int pos = 2, value = 25;
    for (int i = n; i > pos; --i) a[i] = a[i - 1];
    a[pos] = value;
    ++n;
    cout << "After insertion: "; display(a, n);

    // Delete element at index 3
    pos = 3;
    for (int i = pos; i < n - 1; ++i) a[i] = a[i + 1];
    --n;
    cout << "After deletion: "; display(a, n);

    int target = 40, found = -1;
    for (int i = 0; i < n; ++i)
        if (a[i] == target) { found = i; break; }
    cout << target << " found at index: " << found << '\n';

    reverse(a, a + n);
    cout << "Reversed: "; display(a, n);

    int largest = *max_element(a, a + n);
    int smallest = *min_element(a, a + n);
    cout << "Smallest = " << smallest << ", largest = " << largest << '\n';
}
