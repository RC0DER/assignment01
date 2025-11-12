#include <bits/stdc++.h>
using namespace std;

int maxFrequencyElements(vector<int>& nums) {
    unordered_map<int, int> check;

    // Count frequency of each element
    for (int el : nums) {
        check[el]++;
    }

    int cnt = 0; // highest frequency
    int res = 0; // sum of frequencies of all elements with that highest frequency

    for (auto& el : check) {
        if (el.second == cnt)
            res += cnt;
        else if (el.second > cnt) {
            cnt = el.second;
            res = el.second;
        }
    }

    return res;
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

    int result = maxFrequencyElements(nums);
    cout << "Result: " << result << endl;

    return 0;
}