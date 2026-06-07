#include <bits/stdc++.h>
using namespace std;

int main()
{
    // write code here
    int x;
    string s;
    cin >> x;
    // cin >> s;
    // cin.getline(s); // this will read the entire line of input including the spaces and store it in the string variable s, here it will not work because this a dynamic array of characters and we have to specify the size of the array to read the input using cin.getline function but in case of string class we dont have to specify the size of the string variable because it can grow dynamically as we add characters to it using the append and push_back functions. this only works when we give s[100] this kind of declaration but in case of string class we can directly use cin.getline(s) without specifying the size of the string variable because it can grow dynamically as we add characters to it using the append and push_back functions.
    //  we wioll use getline function to read the input with spaces in it because cin will stop reading the input when it encounters a space character but getline function will read the entire line of input including the spaces and store it in the string variable s
    cin.ignore();
    getline(cin, s); // this will read the entire line of input including the spaces and store it in the string variable s, this is the correct way to read the input with spaces in it using the getline function which takes two parameters the first parameter is the input stream and the second parameter is the string variable in which we want to store the input

    // 10
    // Hello World

    //  this will cause problem with getline function because when we use cin to read the input it will leave the newline character in the input buffer which will be read by the getline function and it will consider it as an empty line and it will not read the actual input that we want to read but if we use cin.ignore() function before using getline function then it will ignore the newline character in the input buffer and it will read the actual input that we want to read using the getline function
    //  cin.ignore(); // this will ignore the newline character in the input buffer and it
    cout << x << endl; // output: 10 (the value of x that we read from the input)
    cout << s << endl;
    return 0;
}