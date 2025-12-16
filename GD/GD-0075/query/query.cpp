#include <bits/stdc++.h>
using namespace std;

#define int long long

#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define TIMESTAMP cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC<<"s"<<endl;
#define _rep(i,a,b) for (int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for (int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for (int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for (int i=(a);i>=(b);c)
#define _iter(it,a) for (auto it=a.begin();it!=a.end();++it)
#define _graph(i,u) for (int i=h[u];~i;i=ne[i])
#define i32 signed
#define i64 long long
#define u32 unsigned
#define u64 unsigned long long

typedef pair<int,int> pii;

const int N=3005;
const int M=3005;
const int P=50005;
const int Q=34;
const int inf=1e18;

int n,q;
int a[50005],p[50005];
int res[N][M];
int ress[P][Q];

i32 main() {
    FRR("query.in");
    FRW("query.out");
    scanf("%lld",&n);
    _rep(i,1,n) scanf("%lld",&a[i]),p[i]=p[i-1]+a[i];
    if (n) {
        _rep(i,0,P-1) _rep(j,0,Q-1) ress[i][j]=-inf;
        _rep(len,1,Q-1) _rep(l,1,n-len+1) {
            int r=l+len-1;
            _rep(i,l,r) ress[i][len]=max(ress[i][len],p[r]-p[l-1]);
        }
        scanf("%lld",&q);
        while (q--) {
            int L,R;
            scanf("%lld %lld",&L,&R);
            u64 ans=0;
            _rep(i,1,n) {
                int g=-inf;
                _rep(len,L,R) g=max(g,ress[i][len]);
                ans^=((u64)i*g);
            }
            // _rep(i,1,n) cout<<res[i]<<endl;
            printf("%llu\n",ans);
        }
        // TIMESTAMP
        return 0;
    }
    _rep(i,0,N-1) _rep(j,0,M-1) res[i][j]=-inf;
    _rep(len,1,n) _rep(l,1,n-len+1) {
        int r=l+len-1;
        _rep(i,l,r) res[i][len]=max(res[i][len],p[r]-p[l-1]);
    }
    scanf("%lld",&q);
    while (q--) {
        int L,R;
        scanf("%lld %lld",&L,&R);
        u64 ans=0;
        _rep(i,1,n) {
            int g=-inf;
            _rep(len,L,R) g=max(g,res[i][len]);
            ans^=((u64)i*g);
        }
        // _rep(i,1,n) cout<<res[i]<<endl;
        printf("%llu\n",ans);
    }
    // TIMESTAMP
    return 0;
}