#include<bits/stdc++.h>
#define int long long
const int mod=998244353;
int pwr(int a,int b){
    int res=1;
    for(;b;b>>=1,a=1ll*a*a%mod) if(b&1) res=1ll*res*a%mod;
    return res;
}
const int N=5e4+5; 
int c,t;
int n,m,a[N];
namespace N_10{
    bool chk(){ return c<=5; }
    void solve(){
        std::cin>>n>>m;
        for(int i=1;i<=n;i++) std::cin>>a[i];
        static int id[15];
        std::iota(id+1,id+n+1,1);
        int ans=0;
        for(int msk=0;msk<(1<<n);msk++){
            static long long dp[25]; memset(dp,0,sizeof dp);
            static int st[15];
            for(int i=1;i<=n;i++){
                st[i]=(msk>>(i-1)&1)+1;
                for(int j=m;j>=st[i];j--) dp[j]=std::max(dp[j],dp[j-st[i]]+a[i]);
            }
            std::sort(id+1,id+n+1,[](const int &x,const int &y){
                if((st[x]>1?(a[x]>>1):a[x])^(st[y]>1?(a[y]>>1):a[y]))
                    return (st[x]>1?(a[x]>>1):a[x])>(st[y]>1?(a[y]>>1):a[y]);
                if(a[x]^a[y]) return a[x]>a[y];
                return x<y;
            });
            int res=m;
            long long sum=0;
            for(int i=1;i<=n;i++){
                if(res>=st[id[i]]) res-=st[id[i]],sum+=a[id[i]];
                if(!res) break;
            }
            if(sum==*std::max_element(dp,dp+m+1)) ans++;
        }
        std::cout<<ans<<"\n";
    }
    void work(){
        for(;t--;) solve();
    }
}
namespace A{
    bool chk(){ return c==18; }
    void work(){
        for(;t--;){
            std::cin>>n>>m;
            for(int i=1;i<=n;i++) std::cin>>a[i];
            std::cout<<pwr(2,n)<<"\n";
        }
    }
}
//namespace B{
//    bool chk(){ return (10<=c&&c<=12)||(19<=c&&c<=20); }
//    void work(){
////        for(;t--;){
////            std::cin>>n>>m;
////            for(int i=1;i<=n;i++) std::cin>>a[i];
////            
////        }
//    }
//}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    std::ios::sync_with_stdio(false),std::cin.tie(nullptr),std::cout.tie(nullptr);
    std::cin>>c>>t;
    if(N_10::chk()) N_10::work();
    else if(A::chk()) A::work();
//    else if(B::chk()) B::work();
    return 0;
}

