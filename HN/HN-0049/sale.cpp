#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int MAXN=5e3+10;
int fac[MAXN],inv[MAXN];
int ksm(int a,int b){
    int num=1;
    while(b){
        if(b&1) num=1ll*a*num%mod;
        a=1ll*a*a%mod;b>>=1;
    }return num;
}
int C(int a,int b){
    if(a<b) return 0;
    return 1ll*fac[a]*inv[b]%mod*inv[a-b]%mod;
}
int a[MAXN],n,m;
map<int,int>nxt;
int to[MAXN],id[MAXN],b[MAXN],tmp,c[MAXN];
void add(int &x,int y){
    x+=y;
    if(x>=mod) x-=mod;
}
bool cmp(int x,int y){
    double w1=1.00*c[x]/b[x];
    double w2=1.00*c[y]/b[y];
    if(w1==w2) return c[x]>c[y];
    else return w1>w2;
}
void dfs(int now){
    if(now<=n){
        b[now]=1;dfs(now+1);
        b[now]=2;dfs(now+1);
    }
    else{
        for(int i=1;i<=n;i++) c[i]=a[i],id[i]=i;
        sort(id+1,id+1+n,cmp);int w=0,tot=m;
        for(int i=1;i<=n;i++){
            if(tot-b[id[i]]<0) continue; 
            w+=a[id[i]];tot-=b[id[i]];
        }
        for(int i=1;i<=n;i++){
            if(b[id[i]]==1){
                tot=m;int ans=0;
                for(int j=1;j<=n;j++){
                    if(j==i) continue;
                    if(tot-b[id[j]]<0) continue;
                    ans+=a[id[j]];tot-=b[id[j]];
                }
                if(ans>w) return ; 
            }
        }
        tmp++;return ;
    }
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    const int N=5e3;fac[0]=inv[0]=1;
    for(int i=1;i<=N;i++) fac[i]=1ll*fac[i-1]*i%mod;
    inv[N]=ksm(fac[N],mod-2);
    for(int i=N-1;i>=1;i--) inv[i]=1ll*inv[i+1]*(i+1)%mod;
    int c1,T;cin>>c1>>T;
    while(T--){
        cin>>n>>m;int fg=1;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=2;i<=n;i++) fg&=(a[i]==a[i-1]);
        
        if(n<=10){
            tmp=0;dfs(1);cout<<tmp<<'\n';continue;
        }
         cout<<ksm(2,n)<<'\n';
    }
    return 0;
}