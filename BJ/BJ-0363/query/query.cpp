#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

const int NR = 5e4 + 5;

int n, q;
int a[NR];

unsigned long long f(unsigned long long a, unsigned long long b)
{
    return ((!a) & b) | (a & (!b));
}

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    for (int i = 1;i <= n;i ++)
        cin >> a[i];

    cin >> q;
    int l, r;
    unsigned long long ll;
    for (int i = 1;i <= q;i ++)
    {
        cin >> l >> r;
        if (l == r)
        {
            cout << i * a[i] << '\n;
        }
    }
    return 0;
}
