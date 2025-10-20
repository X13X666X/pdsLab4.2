#include <iostream>
using namespace std;

void printCombination(int a[], int r) {
    for (int i = 0; i < r; ++i)
        cout << a[i] << " ";
    cout << endl;
}

bool nextCombination(int a[], int n, int r) {
    int i = r - 1;
    // a[i] != n - r + i + 1
    while (i >= 0 && a[i] == n - r + i + 1)
        i--;

    if (i < 0)
        return false;

    a[i]++;

    for (int j = i + 1; j < r; ++j)
        a[j] = a[j - 1] + 1;

    return true;
}

int main() {
    int n, r;
    cout << "Print n: ";
    cin >> n;
    cout << "Print r (r < n): ";
    cin >> r;

    if (r > n || r < 0) {
        cout << "incorrect r." << endl;
        return 0;
    }

    int a[20];
    for (int i = 0; i < r; ++i)
        a[i] = i + 1;

    printCombination(a, r);

    while (nextCombination(a, n, r))
        printCombination(a, r);

    return 0;
}
