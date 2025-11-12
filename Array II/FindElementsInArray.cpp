#include <bits/stdc++.h>
using namespace std;

int binarysearch(vector<int> &arr, int k) {
    int low = 0;
    int high = arr.size() - 1;

    while (low < high) {
        int mid = low + (high - low) / 2;
        if (k <= arr[mid])
            high = mid;
        else
            low = mid + 1;
    }

    if (!arr.empty() && arr[low] == k)
        return low;
    else
        return -1;
}

int main() {
    int n, k;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " sorted elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> k;

    int index = binarysearch(arr, k);

    if (index != -1)
        cout << "Element found at index: " << index << endl;
    else
        cout << "Element not found!" << endl;

    return 0;
}
