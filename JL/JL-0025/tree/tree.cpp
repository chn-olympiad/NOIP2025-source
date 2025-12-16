#include <bits/stdc++.h>
using namespace std;

int T;
int n,m;
int a[1000000];

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T --)
    {
        cin >> n >> m;
        for(int i = 1 ; i < n ; i ++)
            cin >> a[i];
        cout << 2 + (n-1) << endl;
    }
}
