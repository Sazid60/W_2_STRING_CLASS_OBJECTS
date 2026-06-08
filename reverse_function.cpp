#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    string s, s1;

    cin >> s;

    // FIX: consume leftover newline before getline
    cin.ignore();

    getline(cin, s1);

    reverse(s.begin(), s.end());
    reverse(s1.begin(), s1.end());
    reverse(a, a + n);

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    cout << endl;
    cout << s << endl;
    cout << s1 << endl;

    return 0;
}