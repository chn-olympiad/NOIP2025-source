#include    <iostream>
#include    <ctime>
#define     int     long long
using namespace std;

signed main (void)
{
    int n = 20;
    int m = 1000;
    cout << n << ' ' << m << endl;
    srand (time (0));
    while (n--)
        cout << rand () % m + 1 << ' ' << rand () % m + 1 << endl;
    return 0;
}
