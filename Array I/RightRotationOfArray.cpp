#include <bits/stdc++.h>
using namespace std;

void rotate(vector<int>& nums, int k) {
    if (nums.empty()) return;

    // Handle cases where k > size
    k %= nums.size();

    //For left rotation, use k as it is

    // For right rotation, convert to equivalent left rotation
    k = nums.size() - k;

    // Reverse first part
    reverse(nums.begin(), nums.begin() + k);

    // Reverse second part
    reverse(nums.begin() + k, nums.end());

    // Reverse entire array
    reverse(nums.begin(), nums.end());
}

int main() {
    int n, k;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter rotation steps (k): ";
    cin >> k;

    rotate(nums, k);

    cout << "Array after rotation: ";
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
