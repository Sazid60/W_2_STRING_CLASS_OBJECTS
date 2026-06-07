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