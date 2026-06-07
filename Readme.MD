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