#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

class Solution {
public:
    string removeDuplicates(string &s) {
        unordered_map<char, int> check;
        string result = "";

        for (char c : s) {
            if (check[c] == 0) {
                result += c;
                check[c]++;
            }
        }

        return result;
    }
};

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    Solution sol;
    string filtered = sol.removeDuplicates(s);
    cout << "String after removing duplicates: " << filtered << endl;

    return 0;
}