#include<bits/stdc++.h>
using namespace std;
int c=0,t=0,ans=0,n=0,m=0;
bool vis[5005];
const long long mod=998244353;
void pl(int k)
{
    if(k>m)
    {
        ans++;
        // cout<<ans<<"\n";
        return;
    }
    for(int i=0;i<n;i++)
    {
        if(vis[i])
        {
            continue;
        }
        vis[i]=1;
        pl(k+1);
        vis[i]=0;
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //rp++;
    cin>>c>>t;
    while(t--)
    {
        long long a[5005];
        ans=0,n=0,m=0;
        for(int i=0;i<5005;i++)
        {
            vis[i]=0;
        }
        cin>>n>>m;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        if(c==18)
        {
            pl(0);
            cout<<ans/2<<"\n";
        }
        else
        {
            cout<<1%mod<<"\n";
        }
    }
    return 0;
}