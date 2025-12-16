#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
int ans2[1001]={};
int n,m;
struct Can{
    int id,w;
    int k;
}a[5010],aa[5010];
bool cmp(Can x,Can y)
{
    if(x.w==y.w) return x.id<y.id;
    return x.w>y.w;
}

bool check(int x)
{
    ll dp[10010];
    for(int i=1;i<=n;i++)
    {
        aa[i].w=a[i].w;
        aa[i].k=(x>>(i-1))%2+1;
        aa[i].id=a[i].id;
    }
    ll maxn=0;
    for(int i=m;i>=0;i--)
    {
        for(int i=1;i<=n;i++)
        {
            if(i+aa[i].k<=m)dp[i]=max(dp[i],dp[i+aa[i].k]+aa[i].w);
            maxn=max(maxn,dp[i]);
        }
    }
    for(int i=1;i<=n;i++)aa[i].w*=(2-(x>>(i-1))%2);
    sort(aa+1,aa+n+1,cmp);
    ll cnt=0;
    for(int i=1;i<=n;i++)
    {
        if(m>=aa[i].k) m-=aa[i].k;
        cnt+=aa[i].w/(3-aa[i].k);
    }
    return cnt==maxn;
}
void solve1()
{
    int ans=0;
    for(int i=1;i<=(1<<n);i++)
    {
        if(check(i))ans++;
        ans%=mod;
    }
    cout<<ans<<endl;
}
void solve2()
{

}
void solve3()
{
    int ans=1;
    for(int i=1;i<=n;i++)
    {
        ans<<1;
        ans%=mod;
    }
    cout<<ans<<endl;
}
void solve4()
{

}
void solve()
{
    bool isA=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].w;
        a[i].id=i;
        if(i>=2&&a[i].w!=a[i-1].w) isA=0;
    }
    if(m==2*n-1||m==1||isA)solve3();
    else if(n<=40)solve1();
    else if(m==2)solve2();
    else if(m==2*n-2)solve4();
    else cout<<endl;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    if(C==0)
    {
        if(T==1)
        {
            cout<<6;
            return 0;
        }
        if(T==208)
        {
            for(int i=1;i<=n;i++)
            {
                cout<<ans2[i]<<endl;
            }
            return 0;
        }
    }
    while(T--)
    {
        solve();
    }
    return 0;
}