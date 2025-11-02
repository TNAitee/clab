#include<bits/stdc++.h>
using namespace std;

bool isCharacterVariable(string word){
    if(word.size() < 4) return false;
    if(word[0] != 'c' || word[1] != 'h' || word[2] != '_') return false;

    for(int i = 3; i < word.size(); i++){
        if(!isalnum(word[i])) return false;
    }
    return true;
}

bool isBinaryVariable(string word){
    if(word.size() < 4) return false;
    if(word[0] != 'b' || word[1] != 'n' || word[2] != '_') return false;

    for(int i = 3; i < word.size(); i++){
        if(!isalnum(word[i])) return false;
    }
    return true;
}

bool isBinaryNumber(string word){
    if(word.size() < 2) return false;
    if(word[0] != '0') return false;

    for(int i = 1; i < word.size(); i++){
        if(word[i] != '0' && word[i] != '1') return false;
    }
    return true;
}

int main(){
    freopen("input.txt", "r", stdin);
    string word;
    while(getline(cin, word)){
        if(word.empty()) continue;

        if(isCharacterVariable(word)){
            cout << word << ": Character variable" << endl;
        }
        else if(isBinaryVariable(word)){
            cout << word << ": Binary variable" << endl;
        }
        else if(isBinaryNumber(word)){
            cout << word << ": Binary number" << endl;
        }
        else{
            cout << word << ": Invalid Input or Undefined" << endl;
        }
    }
    return 0;
}
