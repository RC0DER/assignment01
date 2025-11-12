#include <iostream>
#include <vector>
using namespace std;

int maxProduct(vector<int>& nums) {
    int result = nums[0];
    int maxend = nums[0];
    int minend = nums[0];

    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] < 0) {
            swap(maxend, minend);
        }
        maxend = max(nums[i], maxend * nums[i]);
        minend = min(nums[i], minend * nums[i]);
        result = max(result, maxend);
    }

    return result;
}

int main() {
    int n;
    cout << "Enter number of elements in the array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
    }

    int maxProd = maxProduct(nums);
    cout << "Maximum product subarray is: " << maxProd << endl;

    return 0;
}