#include <bits/stdc++.h>
using namespace std;

vector<int> findRepeatingElement(vector<int>& nums) {
    unordered_map<int, int> check;
    vector<int> res;

    // Count frequency of each element
    for (int el : nums) {
        check[el]++;
    }

    // Collect elements that appear more than once
    for (auto& el : check) {
        if (el.second >= 2) {
            res.push_back(el.first);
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

    vector<int> repeating = findRepeatingElement(nums);

    if (repeating.empty()) {
        cout << "No repeating elements found." << endl;
    } else {
        cout << "Repeating elements: ";
        for (int x : repeating) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}
