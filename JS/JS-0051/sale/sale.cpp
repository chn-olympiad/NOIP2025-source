#include<bits/stdc++.h>
using std::pair;
using std::make_pair;
//Master chennie bless me
//Grandmaster Cubber bless me
typedef long long ll;
const int maxn=1e9+7;
const int N=5000+7;//remember to change this 
const ll mod=998244353;
bool _stb;
ll pw[N],n,m,T,cmh;
int dp[N][N*2],g[N],pre[N],z[N][N];
struct node{
    ll id,a;
}a[N];
bool cmp(node qq,node hh){
    return qq.a<hh.a||(qq.a==hh.a&&qq.id>hh.id);
}
void init(){
    for(int i=1;i<=n+1;i++){
        for(int j=0;j<=m;j++){
            dp[i][j]=0;
        }
    }
}
void solve(){
    std::cin>>n>>m;
    init();
    for(int i=1;i<=n;i++){
        std::cin>>a[i].a;
        a[i].id=i;
    }
    std::sort(a+1,a+n+1,cmp);
    ll ans=pw[n];
    dp[n+1][0]=1;
    for(int i=(int)n;i>=1;i--){
        for(int j=1;j<=m;j++){
            dp[i][j]=dp[i+1][j-1];
            if(j>1){
                dp[i][j]=(dp[i][j]+dp[i+1][j-2])%(int)mod;
            }
        }
    }
    for(int i=1;i<=n;i++){
        g[i]=n+1;
        for(int j=i+1;j<=n;j++){
            if(a[i].a*2<=a[j].a){
                g[i]=j;
                break;
            }
        }
        pre[i]=0;
        for(int j=i-1;j>=1;j--){
            if(a[j].a*2<=a[i].a){
                pre[i]=j;
                break;
            }
        }
    }
    for(int i=1;i<=n;i++){
        int id=1;
        for(int j=i+1;j<g[i];j++){
            if(m-2-(g[i]-j-1)<0)continue;
            while(a[id].a+a[i].a<a[j].a){
                id++;
            }
            ll tmp=0;
            for(int l=std::min(m-2,(n-j)*2),o=m-2-std::min(m-2,(n-j)*2);l>=m-2-(j-i-1)&&l>=n-j;l--,o++){
                tmp=(tmp+(ll)dp[j+1][l]*(ll)z[j-i-1][o]%mod)%mod;
            }
            // tmp=dp[j+1][m-2];
            // if(m-2-(j-i-1)>=1){
            //     tmp=(tmp-dp[j+1][m-2-(j-i-1)-1]+mod)%mod;
            // }
            if(id>1){
                ans=(ans-tmp*(pw[id-1]-1+mod)%mod+mod)%mod;
            }
            if(a[i].a<a[j].a){
                ans=(ans-tmp+mod)%mod;
            }
         //   std::cout<<"check "<<i<<' '<<j<<' '<<id<<' '<<g[i]<<' '<<ans<<"\n";
        }
    }
    std::cout<<ans<<"\n";
}
bool _edb;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    pw[0]=1;
    for(int i=1;i<=5000;i++){
        pw[i]=pw[i-1]*2%mod;
    }
    z[0][0]=1;
    for(int i=1;i<=5000;i++){
        z[i][0]=1;
        for(int j=1;j<=i;j++){
            z[i][j]=(z[i-1][j]+z[i-1][j-1])%mod;
        }
    }
    std::cin>>cmh>>T;
    while(T--)solve();
    return 0;
}
