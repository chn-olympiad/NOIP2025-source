#include<bits/stdc++.h>
#define int long long
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
using namespace std;
const int N = 1e4+5;
const int mod = 998244353;
int c,t,n,m,a[N];
int mul[N],inv[N];
int qpow(int x,int y) {
    int res=1; while(y) {
        if(y&1ll) res=res*x%mod;
        x=x*x%mod; y>>=1;
    }
    return res;
}
void init() {
    inv[0] = mul[0] = 1;
    int nn = 1e4;
    FOR(i,1,nn) mul[i]=mul[i-1]*i%mod;
    inv[nn] = qpow(mul[nn], mod-2);
    for(int i=nn-1; i>=1; i--) inv[i]=inv[i+1]*(i+1)%mod;
} 
int C(int n,int m) {
    if(n < m) return 0;
    return mul[n]*inv[m]%mod*inv[n-m]%mod;
}
void solveB() {
	int ans = qpow(2,n), hefa=0;
}
void solveA() {
	int ans = qpow(2,n);
	cout<<ans<<'\n';
}
struct node {
    int a,co; double w;
} b[N];
int dp[45][N];
void solve1() {
    int ans=0;
    FOR(s,0,(1ll<<n)-1) {
        FOR(i,1,n) (s&(1ll<<i-1)) ? b[i]={a[i],1,(double)a[i]} : b[i]={a[i],2,1.0*a[i]/2};
        sort(b+1,b+n+1,[](node &x,node &y) { 
            if(x.w == y.w) return x.a > y.a;
            return x.w > y.w;
        });
        int ans1 = 0; int lim = m;
        FOR(i,1,n) {
            if(lim >= b[i].co) lim-=b[i].co, ans1+=b[i].a;
        }
        FOR(i,1,n) FOR(j,0,m) {
            dp[i][j] = dp[i-1][j];
            if(j >= b[i].co) dp[i][j] = max(dp[i][j],dp[i-1][j-b[i].co]+b[i].a);
        }
        int ans2 = 0;
        FOR(j,0,m) ans2 = max(ans2,dp[n][j]);
//        cout<<ans1<<" "<<ans2<<"\n";
        if(ans1 == ans2) ans++;
    }
    cout<<ans<<'\n';
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    init();
    while(t--) {
        cin>>n>>m;
        FOR(i,1,n) cin>>a[i];
        sort(a+1,a+n+1);
        if(c <= 5) { solve1(); continue; }
        if(c==10||c==11||c==12||c==19||c==20) { solveB(); continue;}
        if(c==18) { solveA(); continue; }
    }
    return 0;
}

