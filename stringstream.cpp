#include <bits/stdc++.h>
using namespace std;

int main()
{
    // write code here
    string s;
    getline(cin, s); // this will read the entire line of input including the spaces and store it in the string variable s, this is the correct way to read the input with spaces in it using the getline function which takes two parameters the first parameter is the input stream and the second parameter is the string variable in which we want to store the input
    cout << s << endl;
    stringstream ss(s); // this will create a stringstream object ss and initialize it with the string s, this is the correct way to create a stringstream object and initialize it with a string variable
    string word;

    ss >> word; // this will read the first word from the stringstream object ss and store it in the string variable word, this is the correct way to read a word from a stringstream object using the extraction operator >>
    cout << word << endl; // output: Hello (the first word of the string)
    ss >> word;
    cout << word << endl; // output: World (the second word of the string)
    ss >> word;
    cout << word << endl; // output: World (the second word of the string)
    ss >> word;
    cout << word << endl; // output: World (the second word of the string)
    ss >> word;
    cout << word << endl; // output: World (the second word of the string)
    return 0;
}