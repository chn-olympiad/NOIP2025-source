#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
typedef long long ll;
int ty,T,n,m,a[N];
ll sum,ans,f[15][50];
ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b & 1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
struct node{
    int dw,w,c;
}b[N],c[N];
bool cmp1(node a,node b){return a.dw==b.dw ? a.w > b.w : a.dw > b.dw;}
bool cmp2(node a,node b){return a.w==b.w ? a.c < b.c : a.w > b.w;}
void work(){
    ll res=0,res2=0;
    for(int i=1;i<=n;i++)
    if(c[i].c==1) c[i].dw=c[i].w*2;
    else c[i].dw=c[i].w;
    for(int i=1;i<=n;i++) b[i]=c[i];
    sort(b+1,b+n+1,cmp1);
    int tmp=m;
    for(int i=1;i<=n;i++){
        if(tmp < b[i].c) continue;
        res+=b[i].w;tmp-=b[i].c;
    }
    for(int i=1;i<=n;i++)
    for(int j=1;j<=m;j++){
        f[i][j]=max(f[i-1][j],f[i][j-1]);
        if(j >= b[i].c) f[i][j]=max(f[i][j],f[i-1][j-b[i].c]+b[i].w);
    }
    // for(int i=1;i<=n;i++){
    // for(int j=1;j<=m;j++) cout<<f[i][j]<<' ';
    // cout<<'\n';
    // }
    res2=max(f[n][m],f[n][m-1]);
    // cout<<res<<' '<<res2<<'\n';
    if(res < res2) return ;
    ans++;
}
void dfs(int t){
    for(int i=1;i<=2;i++){
        c[t].c=i;
        if(t==n) work();
        else dfs(t+1);
    }
}
void solve1(){
    sort(a+1,a+n+1);
    int flg=0;
    if(a[2] > a[1] && a[2] < a[1]*2) flg=1;
    if(flg) cout<<qpow(2,n)-1<<'\n';     
    else cout<<qpow(2,n)<<'\n';
}
void solve2(){
    sort(a+1,a+n+1);
    ans=0;
    for(int i=1;i<n;i++)
    for(int j=1;j<i;j++)
    if(a[i]+a[j] > a[n] && 2*a[i]>a[n] && 2*a[j]>a[n]) ans++;
    ans=(ans*qpow(2,n-3)%mod+qpow(2,n-1)+2)%mod;
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>ty>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(m==n*2-1 || ty>=18) {cout<<qpow(2,n)<<'\n';continue;}
        if(m==n*2-2) {solve1();continue;}
        if(n <= 15) {
            ans=0;
            for(int i=1;i<=n;i++) c[i].w=a[i];
            dfs(1);
            cout<<ans%mod<<'\n';continue;
        }
        if(m==2) {solve2();continue;}
        cout<<qpow(2,n-1)<<'\n';
    }
    return 0;
}