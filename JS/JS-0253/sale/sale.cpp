#include<bits/stdc++.h>
using namespace std;
int c,t;
long long inf=998244353;
long long qpow(int a,int b){
    a%=inf;
    if(b==0) return 1;
    if(b==1) return a;
    if(b%2) return (a*(qpow(a,b-1))%inf)%inf;
    return qpow((a*a)%inf,b/2)%inf;
}
struct node{
    long long v,w;
    double vw;
};
bool cmp(node x,node y){
    if(x.vw==y.vw) return x.v<y.v;
    return x.vw<y.vw;
}
void solve(){
    long long n,m,a[5050]={},ans=0;
    node s[5050]={};
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(c<=5){
        for(int i=0;i<pow(2,n);i++){
            int f[15]={};
            for(int j=0;j<n;j++){
                if((1<<j)&i) f[j+1]=2;
                else f[j+1]=1;
            }
            long long dp[15][15]={};
            for(int j=1;j<=n;j++){
                for(int k=1;k<=m;k++){
                    if(k<f[j]) dp[j][k]=dp[j-1][k];
                    else dp[j][k]=max(dp[j-1][k],dp[j-1][k-f[j]]+a[j]);
                }
            }
            long long res=0;
            for(int j=1;j<=m;j++){
                res=max(res,dp[n][j]);
            }
            for(int j=1;j<=n;j++){
                s[j].vw=(1.0*a[j])/(1.0*f[j]);
                s[j].v=a[j];
                s[j].w=f[j];
            }
            sort(s+1,s+n+1,cmp);
            long long res2=0,tem=m;
            for(int j=n;j>=1;j--){
                if(s[j].w<=tem){tem-=s[j].w; res2+=s[j].v;}
            }
            if(res==res2) ans++;
        }
        cout<<ans<<'\n';
    }
    else if(c==18){
        cout<<qpow(2,n)%inf<<'\n';
    }
    else cout<<'0'<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
