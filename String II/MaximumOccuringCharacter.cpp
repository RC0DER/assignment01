#include <iostream>
#include <map>
#include <string>
using namespace std;

class Solution {
public:
    // Function to find max occurring character
    char getMaxOccurringChar(string s) {
        map<char, int> freq;

        // Count frequency of each character
        for (char c : s) {
            freq[c]++;
        }

        int maxFreq = 0;
        char maxChar = '\0';

        // Find character with maximum frequency
        for (auto it : freq) {
            if (it.second > maxFreq) {
                maxFreq = it.second;
                maxChar = it.first;
            }
        }

        return maxChar;
    }
};

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s); // Allows spaces in input

    Solution obj;
    char ans = obj.getMaxOccurringChar(s);

    cout << "Max occurring character: " << ans << endl;
    return 0;
}