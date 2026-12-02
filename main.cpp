#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& a, long long& comparisons, long long& shifts) {
    comparisons = 0;
    shifts = 0;

    for (int i = 1; i < (int)a.size(); i++) {
        int key = a[i];
        int j = i - 1;

        while (j >= 0) {
            comparisons++;
            if (a[j] > key) {
                a[j + 1] = a[j];
                shifts++;
                j--;
            } else {
                break;
            }
        }
        a[j + 1] = key;
    }
}

int main() {
    vector<int> a = {5, 2, 9, 1, 7, 3};
    long long comparisons, shifts;

    insertionSort(a, comparisons, shifts);

    cout << "Sorted array: ";
    for (int x : a) cout << x << " ";
    cout << "\nComparisons: " << comparisons;
    cout << "\nShifts: " << shifts << endl;

    return 0;
}
