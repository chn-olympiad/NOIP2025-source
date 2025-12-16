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
constexpr int N=2e5+5,INF=4e18;
int n,m,s=INF,ans;
int x[N],y[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m;
    rept(i,1,n){
        cin>>x[i]>>y[i];
        s=min(s,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    rept(i,1,n){
        x[i]+=x[i-1];
    }
    // x[i]：每种糖果最多买1颗，买i颗糖果至少花多少
    rept(i,0,n){
        ans=max(ans,i+(m-x[i])/s*2ll);
    }
    cout<<ans<<'\n';
    return 0;
}
