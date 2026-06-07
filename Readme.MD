# W_2_STRING_IN_CPP

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    // write code here
    char s[100] = "Hello World";
    char s2[100] = "Hello World";
    strcpy(s, "Gello"); // to change the value we have to copy the new value to the string using strcpy function

    if (strcmp(s, s2) == 0)
    { // to compare two strings we have to use strcmp function
        cout << "Strings are equal" << endl;
    }

    // if we want to avoid using strcpy function then we can use string class in c++ which is a part of c++ standard library
    string str = "Hello World";
    string str2 = "Hello World";
    str = "Gello"; // we can directly assign the new value to the string variable

    //  in cpp we dont have use strcmp we have some builtin functions to compare two strings
    if (str == str2)
    {
        cout << "Strings are equal" << endl;
    }

    cout << s << endl;   // output: Gello
    cout << str << endl; // output: Gello

    return 0;
}
```

## string capacity 

```
s.size() -> returns the size of the string.
s.max_size() -> returns the maximum size that string can hold.
s.capacity() -> returns current available capacity of the string.
s.clear() -> clear the string.
s.empty() -> return true/false if the string is empty.
s.resize() -> change the size of the string.
```

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    // write code here

    string s = "hello";
    cout << s.size() << endl;     // output: 5
    cout << s.capacity() << endl; // output: 15 (the capacity of the string is the amount of memory allocated for the string, which is usually more than the size of the string to accommodate future growth)
    cout << s.max_size() << endl; // output: 2147483647 (the maximum size of the string that can be allocated, which is usually a very large number)
    s.clear();                    // to clear the string, which will set the size of the string to 0 but the capacity will remain the same
    cout << s.size() << endl;     // output: 0

    s.empty();                 // to check if the string is empty or not, which will return false in this case because the string is not empty
    cout << s.empty() << endl; // output: 0 (false)

    s.resize(10); // to resize the string to a new size, which will change the size of the string to the new size and fill the new characters with null characters
    cout << s.size() << endl;
    
    s.resize(15,'x'); // this will resize the string to a new size and fill the new characters with 'x'
    cout << s.size() << endl; // output: 15
    cout << s << endl;        // output: xxxxxxx (the new characters will

    return 0;
}
```

- element access of string 

```
S[i] -> access the ith index of the string.
s.at(i) -> access the ith index of the string.
s.back() -> access the last element of the string.
s.front() -> access the first element of the string.

```

```cpp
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
```

- String Modifier Function 

```
s+= -> append another string.
s.append() -> append another string.
s.push_back() -> add character to the last of the string.
s.pop_back() -> remove the last character of the string.
s= -> assign string.
s.assign() -> assign string.
s.erase() -> erase characters from the string.
s.replace() -> replace a portion of the string.
s.insert() -> insert a portion to a specific position.

```

```cpp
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
    
    cout << s << endl; // output: Mello WorldHibello!!
    return 0;
}
```

```cpp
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
```

- iterators in string 

```
s.begin() -> pointer to the first element.
s.end() -> pointer to the next element after the last element of the string.

```

```cpp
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
```

- string input with space 

```cpp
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
```
