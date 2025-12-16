#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
const ll N=1e5+10;
ll dp[N],a[N][5],cnt[N];
bool f1,f2;
namespace sub1
{
    void solve()
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(j-a[i][1]>=0)
                    dp[j]=max(dp[j],dp[j-a[i][1]]+1);
            }
        }
        cout<<dp[m];
    }
}
namespace sub0
{
    void solve()
    {
        for(int i=1;i<=n;i++)
            cnt[i]=1;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                ll tmp=dp[j];
                if(j-a[i][cnt[i]%2]>=0)
                    dp[j]=max(dp[j],dp[j-a[i][cnt[i]%2]]+1);
                if(tmp!=dp[j])
                    cnt[i]++;
            }
        }
        cout<<dp[m]+1;
    }
}
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    f1=f2=1;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i][1]>>a[i][0];
        if(a[i][1]!=a[i][0])
        {
            f1=0;
        }
        if(a[i][1]<a[i][0])
        {
            f2=0;
        }
    }
    if(f1)
    {
        sub1::solve();
        return 0;
    }
    if(f2)
    {
        sub0::solve();
        return 0;
    }
    if((!f1)&&(!f2))
    {
        sub0::solve();
        return 0;
    }
    return 0;
}
