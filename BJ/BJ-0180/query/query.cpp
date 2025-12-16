#include<bits/stdc++.h>

using namespace std;

int a , b;
char c;

int main()
{
    cin >> a >> c >> b;
    if( c == '+' )
        cout << a << c << b << '=' << a + b << endl;
    else if( c == '-' )
        cout << a << c << b << '=' << a - b << endl;
    else if( c == '*' )
        cout << a << c << b << '=' << a * b << endl;
    else if( c == '/' )
        cout << a << c << b << '=' << a / b << endl;
    else
        cout << "wrong!" << endl;
    return 0;
}