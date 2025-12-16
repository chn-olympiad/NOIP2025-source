#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int pw[10010];
int n,m;
int x[10010];
int a[10010],b[10010];
signed main()
{
    //system("diff sale.out sale.ans");return 0;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1; for(int i=1; i<=1e4; ++i) pw[i]=pw[i-1]*2%mod;
    int testid,t; cin>>testid>>t; while(t--)
    {
        cin>>n>>m;
        bool flag=1;
        for(int i=1; i<=n; ++i) cin>>x[i],flag&=(x[i]==x[1]);
        sort(x+1,x+n+1,greater<int>());
        if(n<=10)
        {
            int ans=0;
            for(int i=0; i<(1<<n); ++i)
            {
                int cnta=0,cntb=0;
                for(int j=1; j<=n; ++j)
                {
                    if(i>>j-1&1) a[++cnta]=x[j];
                    else b[++cntb]=x[j];
                }
                for(int j=cnta+1; j<=n+2; ++j) a[j]=0;
                bool vis=0;
                for(int j=1; j<=cntb; ++j)
                {
                    if(j*2<=m && b[j]>a[m-2*j+1]+a[m-2*j+2] && b[j]<2*a[m-2*j+1])
                    {
                        vis=1;
                        break;
                    }
                }
                //if(vis) cout<<"i: "<<i<<'\n';
                ans+=!vis;
            }
            cout<<ans<<'\n';
            continue;
        }
        if(m==2)
        {
            int ans=1;
            for(int a1=2; a1<=n; ++a1)
            {
                ans=(ans+(x[1]>=2*x[a1]))%mod;
                for(int a2=a1+1; a2<=n; ++a2)
                {
                    if(!(x[1]>x[a1]+x[a2] && x[1]<2*x[a1]))
                    {
                        ans=(ans+pw[n-a2])%mod;
                    }
                }
                //cout<<"ans: "<<ans<<'\n';
            }
            ans=(ans+pw[n-1])%mod;
            cout<<ans<<'\n';
            continue;
        }
        if(m==2*n-1 || flag) { cout<<pw[n]<<'\n'; continue; }
        if(m==2*n-2) { cout<<(pw[n]-(n!=1 && 2*x[n]>x[n-1] && x[n]<x[n-1])+mod)%mod<<'\n'; continue; }
    }
    return 0;
}
/*
0 1
3 2
5 4 3
*/
