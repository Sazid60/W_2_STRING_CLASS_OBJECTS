#include<bits/stdc++.h>
using namespace std;

int main(){
    // write code here
    string s = "Hello World";

    // for(int i=0; i<s.size(); i++){
    //     cout << s[i] << " "; // output: H e l l o   W o r l d (the characters of the string separated by space)
    // }
    // we have two type sof iterator in c++ string class
    // s.begin() returns an iterator to the first character of the string
    // s.end() returns an iterator to the position after the last character of the string
    s.begin(); // this will return an iterator to the first character of the string
    s.end(); // this will return an iterator to the position after the last character of the string

    cout << *s.begin() << endl; // output: H (the first character of the string)
    cout << *(s.end()) << endl; // this will cause undefined behavior because we are trying to access the position after the last character of the string but we can access the last character of the string using the end iterator by decrementing it by 1 
    cout << *(s.end()-1) << endl; // output: d (the last character of the string)
    for(string::iterator it = s.begin(); it< s.end(); it++){
        cout << *it << ""; // output: H e l l o   W o r l d (the characters of the string separated by space)
    }
    for(auto it = s.begin(); it< s.end(); it++){
        cout << *it << " "; // output: H e l l o   W o r l d (the characters of the string separated by space)
    }
    return 0;
}