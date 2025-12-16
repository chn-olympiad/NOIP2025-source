#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3+10;
const int p = 998244353;

int C,T,n,m,a[N];
int ksm(int base,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*base%p;
        }
        base=base*base%p;
        b>>=1;
    }
    return res;
}
bool check(){
    for(int i=2;i<=n;i++){
        if(a[i]!=a[i-1]) return 0;
    }
    return 1;
}
int id[N],c[N],ans;
int dp[N];
bool cmp(int x,int y){
    if(a[x]*c[y] == a[y]*c[x]) return a[x]>a[y];
    return a[x]*c[y]>a[y]*c[x];
}
bool check2(){
    for(int i=1;i<=n;i++) id[i]=i;
    for(int i=0;i<=m;i++) dp[i]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=c[i];j--){
            dp[j]=max(dp[j],dp[j-c[i]]+a[i]);
        }
    }
    sort(id+1,id+1+n,cmp);
    int s=m,v=0;
    for(int i=1;i<=n;i++){
        if(s>=c[id[i]]){
            s-=c[id[i]];
            v+=a[id[i]];
        }
    }
    return dp[m]==v;
}
void dfs(int x){
    if(x==n+1){
        if(check2()){
            ans++;
        }
        return ;
    }
    c[x]=1;
    dfs(x+1);
    c[x]=2;
    dfs(x+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>m;

        for(int i=1;i<=n;i++) cin>>a[i];
        if(n<=10){
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
            continue;
        }
        if(check()){
            cout<<ksm(2,n)<<"\n";
            continue;
        }

    }
    return 0;
}

