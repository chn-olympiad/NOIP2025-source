#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define fir first
#define sec second
#define il inline
#define iinf (int)(1e9)
#define linf (ll)(1e18)
// #define int ll

ll read(){
    ll x = 0, f = 1; char ch = getchar();
    while(!isdigit(ch)){if(ch == '-') f = -1; ch = getchar();}
    while(isdigit(ch)){x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();}
    return x * f;
}

il void chkmn(int &x, int y){x = x < y ? x : y;}
il void chkmx(int &x, int y){x = x > y ? x : y;}
il void lchkmn(ll &x, ll y){x = x < y ? x : y;}
il void lchkmx(ll &x, ll y){x = x > y ? x : y;}

const int maxn = 20;
const ll mod = 998244353;

int n, m; vector<int> G[maxn], t[maxn];

ll f[maxn][(1<<19)+5], g[(1<<19)+5];

int tmp[(1<<19)+5], tp = 0;
bool vis[(1<<19)+5];

int mex(int s){
    int res = 0;
    while(s & 1) s >>= 1, res++;
    return res;
}

void dfs(int u){
    for(int i = 0; i <= n; i++){
        t[u].push_back(1 << i);
    }
    for(auto v : G[u]){
        dfs(v);
        tp = 0;
        for(auto S : t[u]) g[S] = f[u][S], f[u][S] = 0, vis[S] = 0;
        for(auto S : t[u]) for(auto T : t[v]){
            f[u][S | T] = max(f[u][S | T], g[S] + f[v][T]);
            if(!vis[S | T]) tmp[++tp] = S | T, vis[S | T] = 1;
        }
        t[u].clear();
        for(int i = 1; i <= tp; i++) 
            t[u].push_back(tmp[i]), vis[tmp[i]] = 0;
    }
    for(auto S : t[u]) f[u][S] += mex(S), vis[S] = 0;
}

void sol(){
    memset(f, 0, sizeof f);
    memset(g, 0, sizeof g);
    n = read(), m = read();
    for(int i = 1; i <= n; i++) G[i].clear(), t[i].clear();
    for(int i = 2; i <= n; i++){
        int p = read(); G[p].push_back(i);
    }
    dfs(1);
    ll ans = 0;
    for(auto x : t[1]) lchkmx(ans, f[1][x]);
    cout << ans << "\n"; 
}   

signed main(){
    // clock_t Start = clock();
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int _ = read();
    while(_--) sol();
    // clock_t End = clock();
    // printf("%.4f\n", 1.0 * (End - Start) / CLOCKS_PER_SEC);
}