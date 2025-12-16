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
constexpr int N=3005,INF=1e18;
int n,l,r,q;
int a[N],ans[N][N],s[N];
il void upd(int &x,int y){
    x=max(x,y);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n;
    rept(i,1,n){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    rept(i,1,n) rept(j,1,n) ans[i][j]=-INF;
    rept(len,1,n){
        for(int l=1,r=len;r<=n;++l,++r){
            int sum=s[r]-s[l-1];
            rept(i,l,r) upd(ans[len][i],sum);
        }
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        ull curAns=0;
        rept(i,1,n){
            int cur=-INF;
            rept(len,l,r){
                cur=max(cur,ans[len][i]);
            }
            curAns^=static_cast<ull>(cur)*static_cast<ull>(i);
            // cout<<cur<<'\n';
        }
        cout<<curAns<<'\n';
    }
    return 0;
}

