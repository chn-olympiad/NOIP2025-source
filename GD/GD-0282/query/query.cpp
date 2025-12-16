#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
using namespace std;
const int N = 5e4+5;
int n,q,a[N];
int res[N];
int st[N][20],lg2[N];
void init() {
    FOR(i,2,n+1) lg2[i] = lg2[i/2]+1;
    FOR(j,1,lg2[n+1]) for(int i=0; i+(1<<j)-1<=n; i++) {
        st[i][j] = min(st[i][j-1], st[i+(1<<j-1)][j-1]);
    }
} 
int Find(int l,int r) {
    if(l > r) return 1e18;
    int len = r-l+1;
    return min(st[l][lg2[len]], st[r-(1<<lg2[len])+1][lg2[len]]);
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    FOR(i,1,n) cin>>a[i], st[i][0]=st[i-1][0]+a[i];
    init();
    cin>>q;
    for(int L,R; q-- && cin>>L>>R; ) {
        ull ans = 0;
        FOR(i,1,n) {
            res[i] = -1e18;
            FOR(r,i,min(i+R-1,n)) {
                int l = max(1ll,r-R+1);
                if(l > i) break; 
                res[i] = max(res[i], st[r][0]-Find(l-1,min(i-1,r-L)));
//                cout<<res[i]<<" ["<<l<<","<<min(i-1,r-L)<<"] "<<Find(l-1,min(i-1,r-L))<<'\n';
            }
            ans = ans^((ull)(i)*((ull)(res[i])));
        }
//        FOR(i,1,n) cout<<res[i]<<' ';
//        cout<<'\n';
        cout<<ans<<'\n';
    }
    return 0;
}
