#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+5;
int f[10005],x[maxn],y[maxn];
int n,m,ans;
bool flaga,flagb;

void solve1(int now,int cnt,int num)
{
    if(now>=m||num==n+1)
    {
        if(now>m) cnt--;
        ans=max(ans,cnt);
        return;
    }

    int z=now;
    for(int i=1;;i++)
    {
        z+=(i%2)?x[num]:y[num];
        solve1(z,cnt+i,num+1);
        if(z>=m) break;
    }
}

void solve2()
{
    for(int i=1;i<=n;i++)
    {
        int val=0;
        for(int j=x[i];j<=m;j++)
        {
            f[j]=max(f[j],f[j-x[i]]+1);
        }
    }
    cout<<f[m];
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin>>n>>m;
    flaga=true;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]) flaga=false;
        if(x[i]<y[i]) flagb=false;
    }
    if(n==1)
    {
        int cnt=0;
        while(1)
        {
            cnt++;
            m-=(cnt%2)?x[1]:y[1];
            if(m<=0) break;
        }
        if(m<0) cnt--;
        cnt=max(0ll,cnt);
        cout<<cnt;
    }
    else if(n<=10)
    {
        solve1(0,0,1);
        cout<<ans;
    }
    else if(flaga&&n<=1003) solve2();
    return 0;
}
