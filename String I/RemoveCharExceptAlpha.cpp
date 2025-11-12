#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    // Function to remove non-alphabet characters
    string removeNonAlphabets(string s) {
        string result = "";
        for (char c : s) {
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
                result += c;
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
    cout << "Original String: " << s << endl;
    cout << "Filtered String: " << sol.removeNonAlphabets(s) << endl;

    return 0;
}