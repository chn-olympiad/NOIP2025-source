#include<bits/stdc++.h>
#define NOIP2025 using
#define RP namespace
#define plusplus std
NOIP2025 RP plusplus;
#define int long long
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<x<<'\n'
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
constexpr int N=30;
int n,m,a[N],w[N],dp[N],ans;
struct node{int i,u,xjb;}b[N];
void dfs(int lyr){
    if(lyr>n){
        memset(dp,0,sizeof dp);
        for(int i=1;i<=n;++i)for(int j=m;j>=w[i];--j)dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
        for(int i=1;i<=n;++i)b[i].i=i,b[i].u=a[i],b[i].xjb=a[i]*2/w[i];
        sort(b+1,b+n+1,[](node p1,node p2)->bool{return p1.xjb==p2.xjb?(p1.u==p2.u?p1.i<p2.i:p1.u>p2.u):p1.xjb>p2.xjb;});
        int nwm=m,ans1=0,ans2=dp[m];
        for(int i=1;i<=n;++i)if(nwm>=w[b[i].i])nwm-=w[b[i].i],ans1+=b[i].u;
        if(ans1==ans2)++ans;
    }else{
        w[lyr]=1;dfs(lyr+1);
        w[lyr]=2;dfs(lyr+1);
    }
}void solve(){
    n=rd(),m=rd();ans=0;
    for(int i=1;i<=n;++i)a[i]=rd();
    dfs(1);
    cout<<ans<<'\n';
}signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=rd(),T=rd();
    while(T--)solve();
}
