#include<bits/stdc++.h>
// #include<bits/extc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define x first
#define y second
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
#define mkp make_pair
#define lowbit(x) (x&-x)
#define all(v) v.begin(),v.end()
#define debug(x) cerr<<#x<<' '<<x<<'\n';
using namespace std;
const int N = 1e6+5, mod = 998244353;
// using namespace __gnu_pbds;
// tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update> tr;
int a[N];
int qpow(int a,int b) {
    a%=mod; int res=1;
    while(b) {
        if(b&1) res=res*a%mod;
        a=a*a%mod,b>>=1;
    } return res;
}
int w[N];
struct node {
    int a,w,id;
    bool operator < (const node b) {
        if(w*b.a!=b.w*a) return w*b.a<b.w*a;
        if(w!=b.w) return w>b.w;
        return id<b.id;
    }
} it[N],th[N];
int dp[15][35];
void solve() {
    int n,m; cin>>n>>m;
    rep(i,1,n) cin>>it[i].a,it[i].id=i;
    int res=0;
    rep(msk,0,(1<<n)-1) {
        rep(i,1,n)
            if((msk>>i-1)&1) it[i].w=1;
            else it[i].w=2;
        rep(i,1,n) th[i]=it[i];
        sort(th+1,th+n+1);
        int tot=0,lft=m;
        rep(i,1,n) {
            if(th[i].w<=lft) lft-=th[i].w,tot+=th[i].a;
        }
        rep(i,1,n) {
            rep(j,1,m) {
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                if(j-th[i].w>=0) dp[i][j]=max(dp[i][j],dp[i-1][j-th[i].w]+th[i].a);
            }
        }
        res+=(dp[n][m]==tot);
        // rep(i,1,n) cout<<it[i].w<<" \n"[i==n];
        // cout<<dp[n][m]<<' '<<tot<<'\n';
    } cout<<res<<'\n';
}
void solve1() {
    int mx=0;
    int n,m; cin>>n>>m;
    rep(i,1,n) cin>>it[i].a,mx=max(mx,it[i].a);
    sort(it+1,it+n+1,[&](node a,node b){return a.a>b.a;});
    // rep(i,1,n) cout<<it[i].a<<" \n"[i==n];
    int res=0;
    rep(i,1,n) rep(j,i+1,n) {
        if(it[i].a+it[j].a<mx&&it[i].a*2>mx) {
            res+=qpow(2,n-j);
            // cout<<i<<' '<<j<<' '<<qpow(2,n-j)<<'\n';
            res%=mod;
        }
    }
    rep(i,2,n) if(it[i].a<mx&&it[i].a*2>mx) res++; //cout<<1<<'\n';
    cout<<(qpow(2,n)+mod-res)%mod<<'\n';
}
void solve0() {
    int n,m; cin>>n>>m;
    rep(i,1,n) cin>>it[i].a,it[i].id=i;
    cout<<qpow(2,n)<<'\n';
}
signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--) {
        if((c>=7&&c<=9)||(c>=14||c<=15)) solve1();
        else if(c>=1&&c<=5) solve();
        else solve0();
    }
    return 0;
}
/*
    1. keep calm and trust urself.
    2. read the problems carefully.
    3. think twice code once, think once code forever.
    4. integer overflow, array size, devided by zero, file I/O.
    5. think about all the algorithms u've learnt.
    6. do not delete, use // instead.
    7. one mistake can't ruin ur test, but mental breakdown can.
    That one day, when we look back at where we started, we'll be amazed by how far we've comed.
    I'll never betray ur love.
*/