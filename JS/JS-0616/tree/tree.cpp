#include <bits/stdc++.h>
#define int long long
#define st first
#define nd second
#define rep(i,a,b) for(int i=a;i<b;i++)
#define REP(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=3005;
unsigned long long mod=1;
int st[N][N][13],n,a[N],sum[N],lg[N],as[N][N];
inline int max(int a,int b){
    return a>b?a:b;
}
inline int min(int a,int b){
    return a<b?a:b;
}
signed main(){
    freopen("query2.in","r",stdin);
    //freopen("query.out","w",stdout);
    mod=(1<<63),mod=mod+(mod-1);
    rep(i,0,N)rep(j,0,N)rep(k,0,13)st[i][j][k]=-1e9;
    rep(i,2,N)lg[i]=lg[i>>1]+1;
    cin>>n;
    rep(i,0,n)cin>>a[i],sum[i+1]=sum[i]+a[i];
    rep(len,1,n+1){
        for(int l=0;l+len<=n;l++)st[len][l][0]=sum[l+len]-sum[l];
        rep(j,1,13)for(int l=0;l+(1<<(j-1))<=N;l++)st[len][l][j]=max(st[len][l][j-1],st[len][l+(1<<(j-1))][j-1]);
    }
    rep(i,0,n)rep(len,1,n+1){
        int L=max(0ll,i-len+1),R=min(i+len-1,n-1)-len+1,s=lg[R-L+1];
        as[i][len]=max(st[len][L][s],st[len][R-(1<<s)+1][s]);
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        unsigned long long ans=0;
        cin>>l>>r;
        rep(i,0,n){
            long long mx=-1e18;
            rep(len,l,r+1)mx=max(mx,as[i][len]);
            if(mx*(i+1)<0)ans^=(mod+mx*(i+1))+1;
            else ans^=mx*(i+1);
        }
        cout<<ans<<endl;
    }
    return 0;
}
