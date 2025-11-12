#include <iostream>
#include <vector>
#include <map>
using namespace std;

int majorityElement(vector<int>& nums) {
    int n = nums.size();
    map<int, int> result;

    for (int i = 0; i < n; i++) {
        result[nums[i]] += 1;
        if (result[nums[i]] > n / 2) {
            return nums[i];
        }
    }

    return -1; // This line is theoretically unreachable if a majority element is guaranteed
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements: ";
    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
    }

    int majority = majorityElement(nums);
    if (majority != -1)
        cout << "Majority element is: " << majority << endl;
    else
        cout << "No majority element found." << endl;

    return 0;
}