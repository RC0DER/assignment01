#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

void Printfrequency(const string& str) {
    unordered_map<char, int> freq;

    for (char c : str) {
        if (isalpha(c)) { // Optional: count only alphabetic characters
            freq[c]++;
        }
    }

    for (auto& pair : freq) {
        cout << pair.first << pair.second << " ";
    }
    cout << endl;
}

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    Printfrequency(str);
    return 0;
}