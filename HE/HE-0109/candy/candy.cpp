#include<bits/stdc++.h>
#define Robin 0
#define int long long
using namespace std;
const int N=1e5+10;

int a[N],b[N];
int n,m;
int tot=INT_MAX;
int id;
int mx,cnt;
int c[N];

int solve1()
{
    int k=m,ans=0;
    cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i]+c[cnt]>=tot) break;
        c[++cnt]=a[i];
    }
    if(cnt & 1) if(c[cnt]+id>tot) cnt--;
    for(int i=1;i<=cnt;i++)
    {
        ans++;
        k-=c[i];
    }
    ans+=2*(k/tot);
    k%=tot;
    for(int i=cnt+1;i<=n;i++)
    {
        if(a[i]<=k) ans++,k-=a[i];
    }
    return ans;
}

int solve2()
{
    int k=m,ans=0;
    cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i]+c[cnt]>=id) break;
        c[++cnt]=a[i];
    }
    if(cnt & 1) if(c[cnt]+id>tot) cnt--;
    for(int i=1;i<=cnt;i++)
    {
        ans++;
        k-=c[i];
    }
    ans+=2*(k/tot);
    k%=tot;
    for(int i=cnt+1;i<=n;i++)
    {
        if(a[i]<=k) ans++,k-=a[i];
    }
    return ans;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++)
    {
        if(a[i]+b[i]<tot)
        {
            id=a[i];
            tot=a[i]+b[i];
        }
    }

    sort(a+1,a+n+1);
    cout<<max(solve1(),solve2());
    return Robin;
}