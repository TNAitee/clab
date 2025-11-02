#include <bits/stdc++.h>
using namespace std;

bool is_letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool is_digit(char c) {
    return (c >= '0' && c <= '9');
}

bool is_special_char(char c) {
    string special_c = ".,;:-";
    for (char sc : special_c) {
        if (c == sc) return true;
    }
    return false;
}

int main() {
    string s;
    getline(cin, s);

    vector<char> letter, digit, other;
    int letters = 0, digits = 0, others = 0, words = 0;
    bool in_word = false;

    for (char c : s) {
        if (is_letter(c) || is_digit(c)) {
            if (!in_word) {
                words++;
                in_word = true;
            }
        } else {
            in_word = false;
        }

        if (is_letter(c)) {
            letters++;
            letter.push_back(c);
        } else if (is_digit(c)) {
            digits++;
            digit.push_back(c);
        } else if (is_special_char(c)) {
            others++;
            other.push_back(c);
        }
    }

    cout << "No of words: " << words << endl;
    cout << "No of letters: " << letters << endl;
    cout << "No of digits: " << digits << endl;
    cout << "No of other characters: " << others << endl;

    cout << "Letters: ";
    for (int i = 0; i < letter.size(); i++) {
        cout << letter[i];
        if (i != letter.size() - 1) cout << ",";
    }
    cout << endl;

    cout << "Digits: ";
    for (int i = 0; i < digit.size(); i++) {
        cout << digit[i];
        if (i != digit.size() - 1) cout << ",";
    }
    cout << endl;

    cout << "Specials: ";
    for (int i = 0; i < other.size(); i++) {
        cout << other[i];
        if (i != other.size() - 1) cout << " ";
    }
    cout << endl;

    return 0;
}
