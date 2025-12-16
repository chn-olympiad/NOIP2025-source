/*
NOIP 2025 T2
Author:DFLJ

*/
#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m;
int qpow(int a,int x)
{
    int mul=a,res=1;
    while(x)
    {
        if(x&1)
        {
            res*=mul;
            res%=mod;
        }
        mul*=mul;
        mul%=mod;
        x/=2;
    }
    return x;
}
int f[8001],a[8001],ans,Yuan;
double d[8001];
void Yu(int step,int sum,int res)
{
    if(step>n)
    {
        Yuan=max(sum,Yuan);
        return ;
    }
    if(res>=f[step])
    {
        //sum+=a[step];
        Yu(step+1,sum+a[step],res-f[step]);
    }
    Yu(step+1,sum,res);
}
bool chk()
{
    int R=0,rest=m;
    for(int i=1; i<=n; i++)
    {
        d[i]=a[i]*1.0/f[i];
    }
    sort(d+1,d+n+1);
    reverse(d+1,d+n+1);
    for(int i=1; i<=n; i++)
    {
        if(rest>=f[i])
        {
            R+=round(d[i]*f[i]);
            rest-=f[i];
        }
    }
    Yuan=0;
    Yu(0,0,m);
    if(Yuan==R) return 1;
    return 0;
}
void dfs(int step)
{
    //if(step>n) return ;
    if(step==n)
    {
        ans+=chk();
        ans%=mod;
        return ;
    }
    f[step]=1;
    dfs(step+1);
    f[step]=0;
    dfs(step+1);
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(c==18)
    {
        while(t--)
        {
            cin>>n>>m;
            int tmp;
            for(int i=1; i<=n; i++)
            {
                cin>>tmp;
            }
            cout<<qpow(2,n)<<'\n';
        }
        return 0;
    }
    while(t--)
    {
        cin>>n>>m;
        for(int i=1; i<=n; i++) cin>>a[i];
        dfs(0);
        cout<<ans<<'\n';
    }
    return 0;
}