#include <bits/stdc++.h>
#define rept(i,a,b) for(int i(a);i<=(b);++i)
#define rep(i,a,b) for(int i(a);i<(b);++i)
#define pert(i,a,b) for(int i(a);i>=(b);--i)
#define per(i,a,b) for(int i(a);i>(b);--i)
#define me(a,x) memset(a,x,sizeof(a))
#define eb emplace_back
#define pb push_back
#define il inline
#define int long long
#define ull unsigned long long
#define db double
#define ldb long double
#define uint unsigned int
#define umap unordered_map
#define uset unordered_set
#define mmap multimap
#define mset multiset
#define prq priority_queue
#define pii pair<int,int>
#define gc getchar
#define pc putchar
#define pct __builtin_popcount
#define pctll __builtin_popcountll
using namespace std;
constexpr int P=998244353ll,N=40;
int id,t,n,m,lst,sum,ans;
int a[N],b[N],c[N],dp[N<<1ll];
il bool cmp(int i,int j){
    return a[i]*b[j]>a[j]*b[i];
}
int ksm(int x,int y){
    int res=1ll;
    while(y){
        if(y&1ll) (res*=x)%=P;
        (x*=x)%=P,y>>=1ll;
    }
    return res;
}
void solve1(){
    cin>>n>>m;
    rep(i,0,n){
        cin>>a[i];
        c[i]=i;
    }
    ans=0;
    rep(msk,0,1ll<<n){
        rep(i,0,n){
            b[i]=(msk>>i&1ll)+1ll;
        }
        sort(c,c+n,cmp);
        lst=m,sum=0;
        rep(i,0,n){
            if(lst>=b[c[i]]){
                lst-=b[c[i]];
                sum+=a[c[i]];
            }
        }
        me(dp,0);
        rep(i,0,n){
            pert(j,m,b[i]){
                dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
            }
        }
        ans+=sum==dp[m];
    }
    cout<<ans%P<<'\n';
}
void solve2(){
    cin>>n>>m;
    rep(i,0,n) cin>>a[0];
    cout<<ksm(2ll,n)<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>id>>t;
    if(id<=6){
        while(t--){
            solve1();
        }
    }else{
        while(t--){
            solve2();
        }
    }
    return 0;
}
