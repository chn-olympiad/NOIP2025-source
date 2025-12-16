#include<bits/stdc++.h>
using namespace std;

#define tp template<typename T>
#define tpp template<typename T, typename ...T1>
#define tpvoid tp void
#define tppvoid tpp void
#define bug(x) {cout << #x":" << x << "   ";}
#define _n {putchar('\n');}
#define _b {putchar(' ');}
#define _t(x) {cout << x;}

tpvoid read(T &x) {
    x = 0;
    char c = getchar(), f = 'a';
    while(c < '0' || c > '9') {
        if(!(c ^ '-')) f = 'b';
        c = getchar();
    }
    while(c >= '0' && c <= '9') {
        x = (x << 1) + (x << 3) + (c ^ '0');
        c = getchar();
    }
    if(f ^ 'a') x = -x;
}
tppvoid read(T &x, T1 &...x1) {read(x); read(x1...);}
tpvoid write(T x) {
    if(x < 0) {
        putchar('-');
        x = -x;
    }
    if(x > 9) write(x / 10);
    putchar(x % 10 + '0');
}

int n, m;
const int maxn = 8005;
const int maxm = 805;
int p[maxn];

vector<int> to[maxn];
int siz[maxn];
int ans_v;
int v[maxn];
bool hav[maxn];
void dfs(int u) {
    hav[v[u]] = true;
    for(int i = 0, vv; i < siz[u]; i ++) {
        vv = to[u][i];
        dfs(vv);
    }
}
void dfs_v(int dep) {
    if(dep > n) {
        int tmp = 0;
        for(int i = 1; i <= n; i ++) {
            for(int j = 0; j <= n + 1; j ++) hav[j] = false;
            dfs(i);
            for(int j = 0; j <= n + 1; j ++) {
                if(!hav[j]) {
                    tmp += j;
                    break;
                }
            }
        }
        ans_v = max(ans_v, tmp);
        return;
    }
    for(int i = 0; i <= n; i ++) {
        v[dep] = i;
        dfs_v(dep + 1);
    }
}
int baosou() {
    if(n == 1) return 1;
    for(int i = 1; i <= n; i ++) {
        to[i].clear();
        siz[i] = 0;
    }
    for(int i = 2; i <= n; i ++) {
        to[p[i]].push_back(i);
        siz[p[i]] ++;
    }
    ans_v = 0;
    dfs_v(1);
    return ans_v;
}

int ans, tmp;
int stak[maxn], topS;
//int uid[maxn];
bool havv[maxn][maxn];
void dfs2(int u) {
    /*
    bug(u);
    bug(v[u]);_n;*/
    if(!siz[u]) {
        for(int i = 0; i <= n + 1; i ++) havv[u][i] = false;
        havv[u][v[u]] = true;
        if(havv[u][0]) tmp ++;
        return;
    }
    int son = 0;
    int t0 = 0;
    for(int i = 0, nex; i < siz[u]; i ++) {
        nex = to[u][i];
        dfs2(nex);
        if(!son) {
            for(int j = 0; j <= n + 1; j ++) havv[u][j] = havv[nex][j];
        }
        else {
            for(int j = 0; j <= n + 1; j ++) havv[u][j] |= havv[nex][j];
        }
        while(havv[u][t0]) t0 ++;
        son ++;
    }
    v[u] = t0;
    havv[u][t0] = true;
    while(havv[u][t0]) t0 ++;
    tmp += t0;
}
void dfs_v2(int dep) {
    if(dep > topS) {
        tmp = 0;
        dfs2(1);
        //_n;
        ans = max(ans, tmp);
        return;
    }
    for(int i = 0; i < n; i ++) {
        v[stak[dep]] = i;
        dfs_v2(dep + 1);
    }
}
int leafeses() {
    for(int i = 1; i <= n; i ++) {
        to[i].clear();
        siz[i] = 0;
    }
    for(int i = 2; i <= n; i ++) {
        to[p[i]].push_back(i);
        siz[p[i]] ++;
    }
    topS = 0;
    for(int i = 1; i <= n; i ++) {
        if(!siz[i]) {
            stak[++ topS] = i;
            //uid[i] = topS;
        }
    }
    ans = 0;
    dfs_v2(1);
    //bug(topS);
    return ans;
}

int Solve() {
    read(n, m);
    for(int i = 2; i <= n; i ++) read(p[i]);
    if(n == 1) return 1;
    if(n <= 8) return baosou();
    return leafeses();
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    read(t);
    while(t --) printf("%d\n", Solve());
    return 0;
}
