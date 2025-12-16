#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e7 + 10, mod = 998244353;
ll c, t, n, m;
ll a[N];
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin>>c>>t;
    while(t--)
    {
        ll s = 1;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        cin>>a[i];
        for(int i=1;i<=n;i++)
            s *= 2;
        cout<<s % mod<<endl;
    }
    return 0;
}
