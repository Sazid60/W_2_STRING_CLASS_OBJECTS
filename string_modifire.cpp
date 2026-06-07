#include<bits/stdc++.h>
using namespace std;

int main(){
    // write code here
    string s = "Hello World";
    string s2 = "Hi";
    string s3 = "bello";
    s+=s2; // to concatenate two strings we can use the + operator
    // this is the alternative of strcat function in c
    s.append(s3); // this is another way to concatenate two strings using the append function
    s.push_back('!'); // to add a single character at the end of the string we can use the push_back function
    s+="!"; // this is another way to add a character at the end of the string using the + operator
    s[0] = 'M'; // to change a character at a specific index we can use the index operator
    //  we cant add new characters at the end of the string using the index operator because it will cause undefined behavior
    s[20] = 'H'; // this will cause undefined behavior because we are trying to access an index that is out of the bounds of the string but the append pushback expends the string so we can add new characters at the end of the string using the append and push_back functions
    s.pop_back(); // to remove the last character of the string we can use the pop_back function
    s = "Notun string"; // to change the value of the string we can directly assign a new value to the string variable
    s.assign("Notun string2"); // this is another way to change the value of the string using the assign function
    s.erase(0, 6); // to erase a part of the string we can use the erase function which takes two parameters the starting index and the number of characters to be erased
    // this can be done using resize function as well by resizing the string to a smaller size than the current size of the string

    s.replace(0, 6, "Mello World"); // to replace a part of the string we can use the replace function which takes three parameters the starting index, the number of characters to be replaced and the new string to be inserted
    s.insert(0, "Hi"); // to insert a string at a specific index we can use the insert function which takes two parameters the index at which the string is to be inserted and the string to be inserted
    cout << s << endl; 
    // output: Mello WorldHibello!!
    // output: Notun string (the new value of the string after changing it)
    return 0;
}