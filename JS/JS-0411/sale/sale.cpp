#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;

int a[N],n,m,ans,tp,T,cst[N],dp[N][N];
bool ok;

struct node{
    int val,cst,cp;
}b[N];

bool cmp(node a,node b){
    if(a.cp==b.cp) return a.val>b.val;
    return a.cp>b.cp;; 
}

void check(){
    memset(dp,0,sizeof dp);
    // for(int i=1;i<=n;i++) cout<<cst[i]<<" ";
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            dp[i][j]=max(dp[i][j],dp[i-1][j]);
            if(j>=cst[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-cst[i]]+a[i]);
        }
    }
    for(int i=1;i<=n;i++)
        b[i]={a[i],cst[i],(cst[i]==1?a[i]*2:a[i])};
    sort(b+1,b+1+n,cmp);
    int res=0,t=m;
    for(int i=1;i<=n;i++){
        if(t-b[i].cst<0) continue;
        res+=b[i].val,t-=b[i].cst;
    }
    // cout<<res<<" "<<dp[n][m]<<endl;
    if(res==dp[n][m]) ans++;
}

void dfs(int now){
    if(now==n+1) check();
    else for(int i=1;i<=2;i++) cst[now]=i,dfs(now+1); 
}

int ksm(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a%mod;
        b>>=1,a=a*a%mod;
    }
    return res;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>tp>>T;
    while(T--){
        ans=0,ok=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            scanf("%lld",a+i);
            if(i!=1&&a[i]!=a[i-1]) ok=0;
        }
        if(!ok) dfs(1);
        else ans=ksm(2,n);
        cout<<ans<<'\n';
    }
    return 0;
}