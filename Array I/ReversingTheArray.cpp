#include <iostream>
#include <vector>
#include <algorithm>  // for swap

using namespace std;

void reverseArray(vector<int> &arr, int m) {
    int i = m + 1;
    int j = arr.size() - 1;
    while (i <= j) {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int m;
    cout << "Enter index m: ";
    cin >> m;

    // Reverse the part of the array after index m
    reverseArray(arr, m);

    cout << "Array after reversing elements after index " << m << ": ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
