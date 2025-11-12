#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string s) {
    int start = 0;
    int end = s.size() - 1;

    while (start < end) {
        if (!isalnum(s[start])) {
            start++;
        }
        else if (!isalnum(s[end])) {
            end--;
        }
        else if (tolower(s[start]) == tolower(s[end])) {
            start++;
            end--;
        }
        else {
            return false;
        }
    }

    return true;
}

int main() {
    string input;
    cout << "Enter a string to check for palindrome: ";
    getline(cin, input);

    if (isPalindrome(input))
        cout << "The string is a valid palindrome." << endl;
    else
        cout << "The string is not a palindrome." << endl;

    return 0;
}