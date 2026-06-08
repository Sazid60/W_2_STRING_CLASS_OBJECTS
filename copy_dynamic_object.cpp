#include <bits/stdc++.h>
using namespace std;

class Cricketer
{
public:
    string country;
    int jersey;
    Cricketer(string country, int jersey)
    {
        this->country = country;
        this->jersey = jersey;
    }
};

int main()
{
    // write code here
    Cricketer *dhoni = new Cricketer("India", 100);
    Cricketer *kohli = new Cricketer("India", 18);
    // kohli = dhoni;
    // //delete dhoni; // this is called a memory leak because we have lost the reference to the memory allocated for kohli. we cannot delete kohli because it is already deleted by deleting dhoni. this is called a dangling pointer.
    // cout << kohli->country << kohli->jersey << endl;

    //  lets copy in more effeicient way ---> for dynamic objects we have to copy the values of the object instead of copying the reference of the object. this is called a deep copy.
    // kohli->country = dhoni->country;
    // kohli->jersey = dhoni->jersey;

    // instead of these 

    *kohli = *dhoni; // this will copy the values of dhoni to kohli. this is called a deep copy.
    
    delete dhoni; // this will not delete kohli because we have copied the values of dhoni to kohli. this is called a deep copy.
    cout << kohli->country << " " << kohli->jersey << endl;
    return 0;
}