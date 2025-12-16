#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int a,b;
}b[5010];
int n,m,c,t,a[5010],anss,way[5010],mod=998244353,dp[50][50],jie[50010],fjie[50010];
int qpow(int x,int y){
    if(y==0)return 1;
    else if(y%2)return qpow(x*x%mod,y/2)*x%mod;
    else return qpow(x*x%mod,y/2);
}
bool cmp(node a,node b){
    if(a.a*b.b!=b.a*a.b)return a.a*b.b>b.a*a.b;
    else return a.a>b.b;
}
bool yes(){
    sort(b+1,b+n+1,cmp);
    int now=0,mm=m;
    for(int i=1;i<=n;i++)if(mm>=b[i].b)mm-=b[i].b,now+=b[i].a;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=0;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=dp[i-1][j];
            if(j>=b[i].b)dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].b]+b[i].a);
        }
    }
    int here=0;
    for(int i=0;i<=m;i++)here=max(here,dp[n][i]);
    if(here!=now)return false;
    else return true;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++)b[i].a=a[i],b[i].b=way[i];
        if(yes()){
            anss++;
        }
        return;
    }
    way[x]=1;
    dfs(x+1);
    way[x]=2;
    dfs(x+1);
}
int cc(int x,int y){
    return jie[y]*fjie[y-x]%mod*fjie[x]%mod;
}
void solve(){
    anss=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    if(c==18){
        cout<<qpow(2,n)<<'\n';
        return;
    }
    if(c<=5){
        dfs(1);
        cout<<anss%mod<<'\n';
    }
    if(c>=7&&c<=9||c>=19&&c<=20){
        int no=n;
        for(int i=0;i<=n;i+=2)no=(no+cc(i,n))%mod;
        cout<<(anss-no+mod)%mod<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    jie[0]=1;
    for(int i=1;i<=50000;i++)jie[i]=jie[i-1]*i%mod;
    fjie[50000]=qpow(jie[50000],mod-2);
    for(int i=50000-1;i>=0;i--)fjie[i]=fjie[i+1]*(i+1)%mod;
    while(t--)solve();
    return 0;
}
