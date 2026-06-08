#include<bits/stdc++.h>
using namespace std;

int main(){
    // write code here
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;
    ss >> word;
    cout << word;
    while(ss >> word){
        reverse(word.begin(), word.end());
        cout << " " << word;
    }
    return 0;
}