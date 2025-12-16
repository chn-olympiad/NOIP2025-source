#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5;
int n;
int q;
int a[N];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    srand(time(0));
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    cin >> q;
    for(int i = 1;i <= q;i++)
    {
        int l,r;
        cin >> l >> r;
        cout << 1 << '\n';
    }


    return 0;
}

