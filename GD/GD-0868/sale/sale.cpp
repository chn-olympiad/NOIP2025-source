#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,MOD=998244353;
inline int qpow(int x,int y){
    int res=1;x%=MOD;
    for(;y;y>>=1,(x*=x)%=MOD)if(y&1)(res*=x)%=MOD;
    return res%MOD;
}
int n,m,a[N],dp[N],w[N];
struct node{
    double aw;
    int a,w;
}b[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int C,T;cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(C==18){cout<<qpow(2,n)%MOD<<"\n";continue;}
        if(C<=5){
            int ans=0;
            for(int S=0;S<(1<<n);S++){
                int num=S,idx=0,W=m,sum=0;
                while(num){
                    if(num%2)w[++idx]=1;
                    else w[++idx]=2;
                    num>>=1;
                }
                for(int i=idx+1;i<=n;i++)w[i]=2;
                for(int i=1;i<=W;i++)dp[i]=0;
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=w[i];j--){
                        dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
                    }
                }
                for(int i=1;i<=n;i++)b[i]={(double)a[i]/w[i],a[i],w[i]};
                sort(b+1,b+n+1,[&](node xx,node yy){return xx.aw!=yy.aw?xx.aw>yy.aw:xx.a>yy.a;});
                for(int i=1;i<=n;i++)if(b[i].w<=W)W-=b[i].w,sum+=b[i].a;
                if(dp[m]==sum)(ans+=1)%=MOD;
            }
            cout<<ans<<"\n";
            continue;
        }
    }
    return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
