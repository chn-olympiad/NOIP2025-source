#include <bits/stdc++.h>

//#define int long long
#define db double
#define ll long long
#define pii pair<int,int>
#define mp(x,y) make_pair(x,y)
#define fi first
#define se second
#define all(s) s.begin(),s.end()
#define sz(s) ((int)s.size())
#define lowbit(x) (x&-x)
#define pb(x) push_back(x)
#define pf(x) push_front(x)
#define y0 y123
#define y1 y456
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)
#define rep_(i,l,r) for(int i=l;i<r;i++)
#define gcd(x,y) __gcd(x,y)
#define lcm(x,y) ((x)/gcd(x,y)*(y))
#define sq(x) ((x)*(x))
#define endl "\n"


using namespace std;

void inline ZakYF(int C);

signed main(){

    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    srand(time(0));

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int T=1,C=0;
    //cin >> C;
    cin >> T;
    while(T--) ZakYF(C);

    return 0;
}

const int N=20,M=(1<<19)+10;

int n,m,dp[N][M],f[N][M],ans;
vector<int> g[N];

void inline upd(int& x,int y){
    if(x<y) x=y;
}

void dfs(int u){
    rep(i,0,n) dp[u][1<<i]=0;
    for(int v:g[u]){
        dfs(v);
        memcpy(f[u],dp[u],sizeof(dp[u]));
        rep_(m1,0,1<<(n+1)){
            rep_(m2,0,1<<(n+1)){
                upd(dp[u][m1|m2],f[u][m1]+dp[v][m2]);
            }
        }
    }
    rep_(mask,0,1<<(n+1)){
        int x=n+1;
        per(i,n,0){
            if(!(mask>>i&1)){
                x=i;
            }
        }
        dp[u][mask]+=x;
        //cout << u << " " << mask << " " << dp[u][mask] << endl;
    }
}

void inline ZakYF(int C){
    cin >> n >> m;
    rep(i,1,n) g[i].clear();
    memset(dp,-0x3f,sizeof(dp));
    ans=0;
    rep(i,2,n){
        int p;
        cin >> p;
        g[p].pb(i);
    }
    dfs(1);
    rep_(mask,0,1<<(n+1)){
        upd(ans,dp[1][mask]);
    }
    cout << ans << endl;
}