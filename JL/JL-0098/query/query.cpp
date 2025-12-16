#include <bits/stdc++.h>
using namespace std;
const int N=50500;
typedef long long ll;
int a[N],L[N],R[N],n,q;
ll s[N];
namespace sub1
{
    ll w[3300][3300],dp[3300][3300];
    void work()
    {
        for(int i=1;i<=n;i++) s[i]=a[i]+s[i-1];
        for(int i=1;i<=n;i++) for(int j=1;j<=n;j++)
            w[i][j]=s[j]-s[i-1];
        for(int t=1;t<=q;t++)
        {
            for(int i=0;i<=n+1;i++) for(int j=0;j<=n+1;j++) dp[i][j]=-0x3f3f3f3f3f3f3f3f;
            for(int i=1;i<=n;i++)
            {
                for(int j=n;j>=i;j--)
                {
                    dp[i][j]=max(dp[i-1][j],dp[i][j+1]);
                    if(j-i+1<=R[t]&&L[t]<=j-i+1)
                    dp[i][j]=max(dp[i][j],w[i][j]);
                }
            }
            unsigned long long ans=0;
            for(unsigned long long i=1;i<=n;i++)
            {
                ans^=i*((unsigned long long)dp[i][i]);
            }
            cout<<ans<<'\n';
        }
    }
}
namespace subLR
{
    struct node{ll w;int tim;}b[N];
    void work()
    {
        for(int i=1;i<=n;i++) s[i]=a[i]+s[i-1];
        for(int t=1;t<=q;t++)
        {
            int tp=0;
            unsigned long long ans=0; int l=1;
            for(unsigned long long i=1;i<=n;i++)
            {
                if(i+L[t]-1<=n)
                {
                    const ll ww=s[i+L[t]-1]-s[i-1];
                    while(l<=tp&&b[tp].w<=ww)tp--;
                    b[++tp]={ww,i+L[t]};
                }
                while(b[l].tim<=i)l++;
                ans^=i*((unsigned long long)b[l].w);
            }
            cout<<ans<<'\n';
        }
    }
}
namespace subff
{
    struct node{ll w;int tim;}b[N];
    ll ww[N]; unsigned long long ss[50][50];
    void cal(int L,int R)
    {
        for(int i=1;i<=n;i++) ww[i]=-0x3f3f3f3f3f3f3f3f;
        for(int TT=L;TT<=R;TT++)
        {
            int tp=0;int l=1;
            for(unsigned long long i=1;i<=n;i++)
            {
                if(i+TT-1<=n)
                {
                    const ll ww=s[i+TT-1]-s[i-1];
                    while(l<=tp&&b[tp].w<=ww)tp--;
                    b[++tp]={ww,i+TT};
                }
                while(b[l].tim<=i)l++;
                ww[i]=max(ww[i],b[l].w);
            }
            unsigned long long ans=0;
            for(unsigned long long i=1;i<=n;i++)
            {
                ans^=i*((unsigned long long)ww[i]);
            }
            ss[L][TT]=ans;
        }
    }
    void work()
    {
        for(int i=1;i<=n;i++) s[i]=a[i]+s[i-1];
        for(int i=1;i<=min(32,n);i++) cal(i,32);
        for(int t=1;t<=q;t++)
        {
            cout<<ss[L[t]][R[t]]<<'\n';
        }
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q; bool fLR=true,fff=true;
    for(int i=1;i<=q;i++)
    {
        cin>>L[i]>>R[i];
        if(R[i]>32)fff=false;
        if(L[i]!=R[i])fLR=false;
    }
    if(n<=3030&&q<=52) sub1::work();
    else if(fLR) subLR::work();
    else if(fff) subff::work();
    return 0;
}