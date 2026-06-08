#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "Hello World"; // we will use this most of the time to create a string object
    string s2("hello world"); // another way to create a string object
    string s3("hello world", 5); // this will create a string object with first 5 characters of the given string. this does resize the string object to 5 characters.
    string s4(s,4); // this will create a string object with first 4 characters of the given string. this does resize the string object to 4 characters.
    string s5(5, 'a'); // this will create a string object with 5 characters 'a'. this does resize the string object to 5 characters.
    cout << s << endl;
    cout << s2 << endl;
    cout << s3 << endl;
    cout << s4 << endl;
    cout << s5 << endl;

    return 0;
}