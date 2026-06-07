#include<bits/stdc++.h>
using namespace std;

int main(){
    // write code here
    string s;
    cin >> s;
    cout << s[0] << endl; // output: h (the first character of the string)
    cout << s.at(0) << endl; // output: h (the first character of the string)
    cout <<s.back() << endl; // output: o (the last character of the string)
    cout << s[s.size()-1] << endl; // output: o (the last character of the string)
    cout << s.front() << endl; // output: h (the first character of the string)
    return 0;
}