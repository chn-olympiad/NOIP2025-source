#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define pb push_back
#define mp make_pair
#define fi first
#define se second
using namespace std;

inline void read(int &x){
    x=0;int f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c-'0');c=getchar();}
    x*=f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x<10){putchar(x+'0');return ;}
    write(x/10);putchar(x%+10+'0');
}
inline void print(int x){write(x);putchar('\n');}

const int N = 8010, mod = 998244353, p = 3, M = 810;

int n, m, fa[N], w[N], dep[N], id[N];
vector<int> g[N], son[N];
int c[N], ds[N], tag[N], ans[N], siz[N];
vector<int> t[N];

bool cmp(int a, int b){return dep[a] < dep[b];}

void dfs(int x){
    son[x].pb(x);siz[x] = 1;
    vector<int> cd;
    int w = -1, itd = 0;
    for(auto y : g[x]){
        dfs(y);
        for(auto w : son[y]) son[x].pb(w);
        siz[x] += siz[y];
        if(c[y] > w) w = c[y],itd=y;
    }
    c[x] = w;
    if(son[x].size() == 1){c[x] = 0;ans[x] = 1;return ;}
    for(auto y : g[x]){
        if(itd == y) ans[x] += ans[y];
        else if(ans[y] <= siz[y] * (dep[x] + 1)){for(auto w : son[y]) cd.pb(w);}
        else ans[x] += ans[y];
    }
    for(auto y : cd) w++, c[y] = w;
    c[x] = w + 1;ans[x] += (c[x]+1);
    return ;
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;read(T);
    while(T--){
        read(n);read(m);
        for(int i = 1; i <= n; i++){
            g[i].clear();son[i].clear();tag[i]=0;ans[i] = 0;siz[i] = 0;c[i] = 0;
        }
        id[1] = 1;dep[1] = 0;
        for(int i = 2; i <= n; i++){
            read(fa[i]), g[fa[i]].pb(i), dep[i] = dep[fa[i]] + 1, id[i] = i;
        }
        sort(id + 1, id + n + 1, cmp);
        dfs(1);
        print(ans[1]);
    }
    return 0;
}