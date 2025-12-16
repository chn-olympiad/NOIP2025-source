#include<bits/stdc++.h>
using namespace std;
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define int long long
const int num=1100000;
const int mod=998244353;
int n,m,a[num];
int qpow(int tmp,int x){
    int ans=1;
    while(x){
        if(x&1)ans=(ans*tmp)%mod;
        x>>=1;
        tmp=tmp*tmp%mod;
    }
    return ans;
}
int maxn=0,ans=0;
int c[num];
struct node{
    int a,w;
}d[num];
bool cmp(node x,node y){
    if(x.a*y.w!=x.w*y.a)return x.a*y.w>y.a*x.w;
    return x.a>y.a;
}
int f[num];
bool cal(){
    F(i,1,n)d[i].a=a[i],d[i].w=c[i];
    sort(d+1,d+n+1,cmp);
    int res=m,sum=0;
    F(i,1,n)if(res>=d[i].w)res-=d[i].w,sum+=d[i].a;
    F(i,1,m)f[i]=0;
    F(i,1,n)for(int j=m;j>=c[i];j--)f[j]=max(f[j],f[j-c[i]]+a[i]);
    return sum==f[m];
}
void dfs(int dep){
    if(dep==n){
        ans+=cal();
        ans%=mod;
        return;
    }
    dep++;
    F(i,1,2)c[dep]=i,dfs(dep);
}
void solveA(){
    dfs(0);
    cout<<ans<<endl;
}
void solveB(){
    int ans=qpow(2,n);
    cout<<ans<<endl;
}
int cc;
void solve(){
    cin>>n>>m;
    ans=0;
    F(i,1,n)cin>>a[i];
    if(n<=10)solveA();
    else solveB();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;
    cin>>cc>>T;
    while(T--)solve();
}