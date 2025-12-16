#include<bits/stdc++.h>
using namespace std;

#define int long long
const int mod = 998244353;
//1

const int N = 5e4+5;
int n,m;

int a[N];

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T;
    cin>>T>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        int ans = 1;
        for(int i=1;i<=n;i++)
        {
            ans = (ans * i) % mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}