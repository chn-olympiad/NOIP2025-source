#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+3,Mod=998244353;
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*y%Mod;
        x=x*x%Mod;
        y>>=1;
    }
    return res;
}
int a[N];
int n,m;
int w[N];
int dp[N*2];
struct Info{
    int a,w;
}wp[N];
bool operator<(Info a,Info b){
    return a.a*b.w==a.w*b.a?a.a>b.a:a.a*b.w>b.a*a.w;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        bool specA=true;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(i>=2&&a[i]!=a[i-1])specA=false;
        }
        if(n<=10){
            int ans=0;
            for(int i=0;i<(1<<n);i++){
                int tmp=i;
                for(int j=1;j<=n;j++){
                    w[j]=(tmp&1)+1;
                    tmp>>=1;
                }
                for(int j=1;j<=n;j++){
                    wp[j]={a[j],w[j]};
                }
                sort(wp+1,wp+n+1);
                int anst=0,tmpm=m;
                for(int j=1;j<=n;j++){
                    if(tmpm>=wp[j].w){
                        tmpm-=wp[j].w;
                        anst+=wp[j].a;
                    }
                }
                for(int j=0;j<=m;j++)dp[j]=0;
                for(int j=1;j<=n;j++){
                    for(int k=m;k>=wp[j].w;k--){
                        dp[k]=max(dp[k],dp[k-wp[j].w]+wp[j].a);
                    }
                }
                if(anst==dp[m])ans++;
            }
            cout<<ans<<endl;
        }else{
            cout<<qpow(2,n)<<endl;
        }
    }
}