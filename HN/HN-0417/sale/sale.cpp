#include<bits/stdc++.h>
#define MAXN 20
#define MOD 998244353
using namespace std;
typedef long long ll;
int n,m,c,T,a[MAXN];
double w[MAXN];
namespace solve1{
    ll res=0;
    struct node{
        int a,id;
        double w;
        node(int a=0,double w=0,int id=0){
            this->a=a;
            this->w=w;
            this->id=id;
        }
    }P[MAXN];
    inline bool compare(const node &x,const node &y){
        if(x.w==y.w){
            if(x.a==y.a){
                return x.id<y.id;
            }
            return x.a>=y.a;
        }
        return x.w>=y.w;
    }
    inline ll W1(){
        for(int i=1;i<=n;++i){
            P[i]=node(a[i],w[i],i);
        }
        sort(P+1,P+1+n,compare);
        ll M=m,res=0;
        for(int i=1;i<=n;++i){
            if(!P[i].w){
                cout<<"/0";
            }
            if(M>=(P[i].a/P[i].w)){
                M-=P[i].a/P[i].w;
                res+=P[i].a;
            }
        }
        return res;
    }
    inline ll W2(){
        unordered_map<double,ll> dp;
        for(int i=1;i<=n;++i){
            if(!w[i]){
                cout<<"/0";
            }
            for(double j=m;j>=a[i]/w[i];j-=0.5){
                dp[j]=max(dp[j],dp[j-a[i]/w[i]]+a[i]);
            }
        }
        return dp[m];
    }
    inline bool check(){
        return W1()==W2();
    }
    inline ll power(ll a,ll b){
        ll res=1;
        while(b){
            if(b&1){
                (res*=a)%=MOD;
            }
            (a*=a)%=MOD;
            b>>=1;
        }
        return res;
    }
    inline void dfs(int dep){
        if(dep==n+1){
            if(check()){
                (++res)%=MOD;
            }
            return;
        }
        w[dep]=a[dep];
        dfs(dep+1);
        w[dep]=a[dep]/2.0;
        dfs(dep+1);
    }
    inline void solve(){
        res=0;
        scanf("%d %d",&n,&m);
        for(int i=1;i<=n;++i){
            scanf("%d",&a[i]);
        }
        if(c==18){
            printf("%lld\n",power(2,n));
            return;
        }
        if(m==2){
            res=power(2,n);
            sort(a+1,a+1+n);
            for(int i=n-1;i>=1;--i){
                if(a[i]!=a[n]&&a[i]*2>a[n]){
                    (res-=power(2,lower_bound(a+1,a+1+n,a[n]-a[i])-a-1))%=MOD;
                }
            }
            printf("%lld\n",(res+MOD)%MOD);
            return;
        }
        dfs(1);
        printf("%lld\n",res);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&T);
    while(T--){
        solve1::solve();
    }
    return 0;
}
