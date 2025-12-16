#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=998244353;
int t,n,m,c,a[5009],b[1010];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    b[0]=1;
    for(int i=1;i<=1001;i++)
    {
       b[i]=(((b[i-1]*2)%N)+N)%N;
    }
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        cout<<b[n]<<'\n';
    }
    return 0;
}
