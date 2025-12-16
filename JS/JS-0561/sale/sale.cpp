#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;int n,m;
const int maxn=1e4+10;
int a[maxn];
int mod=998244353;
//give me a happy end
//12:53
//no happy end
int ans;
void f()
{
    sort(a+1,a+1+n);
    if(m==2)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=i+1;j<=n;j++)
            {
                if(a[i]+a[j]>=a[n])
                    ans++,ans%=mod;
            }
        }
    }
    cout<<ans+2<<"\n";
}
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
  //  freopen("1.in","r",stdin);
  //  freopen("1.out","w",stdout);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    // maybe kuai su mi
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        f();
    }
    return 0;
}
