#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
    vector<int> res;
    unordered_map<int, int> check;

    for (int el : nums1) {
        if (check[el] == 0) {
            check[el]++;
        }
    }

    for (int el : nums2) {
        auto it = check.find(el);
        if (it != check.end()) {
            if (check[el] != 0) {
                check[el]--;
            }
        }
    }

    for (auto& el : check) {
        if (el.second == 0) {
            res.push_back(el.first);
        }
    }

    return res;
}

int main() {
    int n1, n2;
    cout << "Enter number of elements in first array: ";
    cin >> n1;
    vector<int> nums1(n1);
    cout << "Enter elements of first array: ";
    for (int i = 0; i < n1; ++i) {
        cin >> nums1[i];
    }

    cout << "Enter number of elements in second array: ";
    cin >> n2;
    vector<int> nums2(n2);
    cout << "Enter elements of second array: ";
    for (int i = 0; i < n2; ++i) {
        cin >> nums2[i];
    }

    vector<int> result = intersection(nums1, nums2);

    cout << "Intersection: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}