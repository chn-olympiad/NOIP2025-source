#include <bits/stdc++.h>
#define rep(i,n) for(int i=0,del##i##verme=int(n);i<del##i##verme;++i)
#define rep1(i,n) for(int i=1,parano##i##a=int(n);i<=parano##i##a;++i)
#define per(i,n) for(int i=int(n)-1;i>=0;--i)
#define per1(i,n) for(int i=int(n);i>=1;--i)
#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define y0 LingLuo
#define y1 VividCycle
typedef long long ll;
typedef unsigned long long ull;
typedef long double ldb;
const ll mod1=998244353;
const ll mod2=1000000007;
using namespace std;
int n,q;
ll a[50005],s[50005];
int L[50005],R[50005];
void print(ll *ans)
{
    ull ret=0;
    rep1(i,n) ret^=ull(i)*ull(ans[i]);
    cout<<ret<<'\n';
}
ll ans[130][50005];
ll mx[50005];
ll qt[130][10005];
ll f[7][34][50005];
ll st[50005];
ll mq[50005];int l,r;
int lg[34];
void solve(int len,ll *ret)
{
    l=1;r=0;
    for(int i=1;i<=n;++i)
    {
        if(l<=r&&mq[l]==i-len) ++l;
        if(i+len-1<=n)
        {
            if(i+len-1<=n) st[i]=s[i+len-1]-s[i-1];
            while(l<=r&&st[mq[r]]<=st[i]) --r;
            mq[++r]=i;
        }
        ret[i]=st[mq[l]];
    }
}
void solve1()
{
    memset(qt,0xc0,sizeof(qt));
    memset(ans,0xc0,sizeof(ans));
    rep1(i,n)
    {
        solve(i,mx);
        int lt=max(1,i/128*128),rt=min(n,i/128*128+127);
        rep1(j,n) qt[i/128][j]=max(qt[i/128][j],mx[j]);
        rep1(j,q)
        {
            if(L[j]<=i&&i<=R[j]&&(!(L[j]<=lt&&rt<=R[j])))
            {
                rep1(k,n) ans[j][k]=max(ans[j][k],mx[k]);
            }
        }
     //   rep1(i,n) cout<<mx[i]<<" \n"[i==n];
    }
    rep1(i,q)
    {
        memset(ans,0xc0,sizeof(ll)*(n+3));
        for(int b=0;b<=n/128;++b)
        {
            int lt=max(1,b*128),rt=min(n,b*128+127);
            if(L[i]<=lt&&rt<=R[i])
            {
                rep1(j,n) ans[i][j]=max(ans[i][j],qt[b][j]);
            }
        }
    //    rep1(i,n) cout<<ans[i]<<" \n"[i==n];
        print(ans[i]);
    }
}
bool check67()
{
    rep1(i,q) if(L[i]!=R[i]) return false;
    return true;
}
void solve67()
{
    rep1(i,q)
    {
        solve(L[i],mx);
        print(mx);
    }
}
bool check810()
{
    rep1(i,q) if(R[i]>32) return false;
    return true;
}
void solve810()
{
    lg[0]=-1;
    rep1(i,32) lg[i]=lg[i>>1]+1;
    rep1(i,32) solve(i,ans[i]);
    rep1(i,32)
    {
        memcpy(f[0][i],ans[i],sizeof(ll)*(n+3));
    }
    for(int i=1;i<=5;++i)
    {
        for(int j=1<<(i-1),k=1<<i;k<=32;++j,++k)
        {
            rep1(_,n) f[i][k][_]=max(f[i-1][j][_],f[i-1][k][_]);
        }
    }
    rep1(i,q)
    {
        int v=lg[R[i]-L[i]+1],P=R[i],Q=L[i]+(1<<v)-1;
        rep1(j,n) mx[j]=max(f[v][P][j],f[v][Q][j]);
        print(mx);
    }
}
int main()
{
    #ifndef DEBUG
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    #endif
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin>>n;
    rep1(i,n)
    {
        cin>>a[i];s[i]=s[i-1]+a[i];
    }
    cin>>q;
    rep1(i,q)
    {
        cin>>L[i]>>R[i];
    }
    if(n<=10000&&q<=128)
    {
        solve1();return 0;
    }
    if(check67())
    {
        solve67();return 0;
    }
    if(check810())
    {
        solve810();return 0;
    }
    return 0;
}
/*
bi shinian gengzao zhiqian
wo bian gesongzhe mingtian
*/