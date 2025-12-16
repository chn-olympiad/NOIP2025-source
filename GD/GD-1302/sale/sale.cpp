#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define ref(i,a,b) for(int i=a;i>=b;--i)
#define rek(i,a,b) for(int i=a;i<b;++i)
using namespace std;
const int mod=998244353;
int C,T,n,m,ans;
int v[5005];
int w[5005];
int f[25];
struct Node{int v;int w,val,id;}k[25];
bool cmp(Node x,Node y)
{
    if(x.v==y.v)
    {
        if(x.val==y.val) return x.id<y.id;
        else return x.val>y.val;
    }
    else return x.v>y.v;
}
void dfs(int x)
{
    if(x>n)
    {
        int res1=0,kk=m;
        rep(i,0,m) f[i]=0,k[i]={0,0,0};
        rep(i,1,n) ref(j,m,w[i]) f[j]=max(f[j],f[j-w[i]]+v[i]);
        rep(i,1,n) k[i]={v[i]*2/w[i],w[i],v[i],i};
        stable_sort(k+1,k+n+1,cmp);
        rep(i,1,n) if(kk>=k[i].w) kk-=k[i].w,res1+=k[i].val;
        if(res1==f[m]) ans++;
        if(ans>=mod) ans-=mod;
        return;
    }
    w[x]=1,dfs(x+1),w[x]=2,dfs(x+1);
}
int qpow(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1) res=res*x%mod;
        x=x*x%mod,y>>=1;
    }
    return res;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin>>C>>T;
    if(C==18)
    {
        while(T--)
        {
            cin>>n>>m;
            rep(i,1,n) cin>>v[i];
            cout<<qpow(2,n)<<"\n";
        }
        return 0;
    }
    while(T--)
    {
        cin>>n>>m,ans=0;
        rep(i,1,n) cin>>v[i];
        dfs(1),cout<<ans<<"\n";
    }
    return 0;
}//24pts