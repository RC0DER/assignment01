#include <bits/stdc++.h>
using namespace std;

int pivotIndex(vector<int>& nums) {
    int totalSum = 0;
    int leftSum = 0;
    int rightSum;

    // Calculate total sum
    for (int i = 0; i < nums.size(); i++) {
        totalSum += nums[i];
    }

    // Traverse array and find pivot
    for (int i = 0; i < nums.size(); i++) {
        rightSum = totalSum - leftSum - nums[i];
        if (leftSum == rightSum)
            return i;  // Found pivot
        leftSum += nums[i];
    }

    // If no pivot index found
    return -1;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int result = pivotIndex(nums);

    if (result != -1)
        cout << "Pivot index: " << result << endl;
    else
        cout << "No pivot index found." << endl;

    return 0;
}
