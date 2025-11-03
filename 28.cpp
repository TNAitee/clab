#include <bits/stdc++.h>
using namespace std;

// ✅ Integer Variable: (i-n|I-N)(a-zA-Z|0-9)*
bool isIntegerVariable(string word) {
    if (word.empty()) return false;
    char ch = tolower(word[0]);
    if (ch < 'i' || ch > 'n') return false;
    for (int i = 1; i < word.size(); i++) {
        if (!isalnum(word[i])) return false;
    }
    return true;
}

// ✅ Short Integer Number: (1-9)(0-9)(0-9)|(1-9)(0-9)(0-9)(0-9)(0-9)(0-9)
bool isShortInt(string word) {
    if (word.size() != 3 && word.size() != 6) return false;
    if (word[0] == '0') return false;
    for (char c : word) {
        if (!isdigit(c)) return false;
    }
    return true;
}

// ✅ Long Integer Number: (1-9)(0-9)+
bool isLongInt(string word) {
    if (word.size() < 2) return false;
    if (word[0] == '0') return false;
    for (char c : word) {
        if (!isdigit(c)) return false;
    }
    return true;
}

// ✅ Constant Integer: (1)*(2)*...(9)*
bool isConstantInteger(string word) {
    if (word.empty()) return false;
    for (char c : word) {
        if (c < '1' || c > '9') return false;
    }
    return true;
}

// ✅ Keyword: 1 | 12 | 123 | 1234 | 12345 | ... | 123456789
bool isKeyword(string word) {
    string valid = "123456789";
    if (word.size() < 1 || word.size() > 9) return false;
    for (int i = 0; i < word.size(); i++) {
        if (word[i] != valid[i]) return false;
    }
    return true;
}

int main() {
    freopen("input.txt", "r", stdin);
    string word;

    while (getline(cin, word)) {
        if (word.empty()) continue; // skip blank lines

        if (isIntegerVariable(word))
            cout << word << " : Integer Variable" << endl;

        else if (isShortInt(word))
            cout << word << " : Short Integer Number" << endl;

        else if (isLongInt(word))
            cout << word << " : Long Integer Number" << endl;

        else if (isConstantInteger(word))
            cout << word << " : Constant Integer" << endl;

        else if (isKeyword(word))
            cout << word << " : Keyword" << endl;

        else
            cout << word << " : Invalid Input or Undefined" << endl;
    }

    return 0;
}
