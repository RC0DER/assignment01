#include <iostream>
#include <vector>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int result = nums[0];
    int maxend = nums[0];
    for (int i = 1; i < nums.size(); i++) {
        maxend = max(nums[i], maxend + nums[i]);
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

    int maxSum = maxSubArray(nums);
    cout << "Maximum subarray sum is: " << maxSum << endl;

    return 0;
}