#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
using namespace std;
typedef long long LL;

const int MAX_N = 8005, MAX_H = 805;

int n, h, fa[MAX_N], siz[MAX_N], dfn[MAX_N], visid;
vector<int> e[MAX_N];
LL ans;

namespace try_baoli {
    LL lans;
    int w[MAX_N];
    bool cnt[MAX_N];

    LL check (int u) {
        for(int i = 0; i <= n; i ++) cnt[i] = false;
        for(int i = dfn[u]; i <= dfn[u]+siz[u]-1; i ++) {
            cnt[w[i]] = true;
        }
        for(int i = 0; i <= n; i ++) {
            if(cnt[i] == false) {
                return i;
            }
        }
        return n;
    }

    void gz_ans (int x) {
        if(x == n+1) {
            lans = 0;
            for(int i = 1; i <= n; i ++) {
                lans += check(i);
            }
            if(lans > ans) ans = lans;
            return;
        }
        for(int i = 0; i <= n-1; i ++) {
            w[x] = i;
            gz_ans(x+1);
        }
    }

    void run () {
        ans = 0;
        gz_ans(1);
        printf("%lld\n",ans);
        return;
    }
}

void dfs_s1 (int u) {
    siz[u] = 1;
    dfn[u] = ++ visid;
    for(auto v : e[u]) {
        if(v == fa[u]) continue;
        dfs_s1(v);
        siz[u] += siz[v];
    }
}

void run () {
    scanf("%d%d",&n,&h);
    for(int i = 1; i <= n; i ++) {
        e[i].clear();
        fa[i] = siz[i] = dfn[i] = 0;
    }
    visid = 0;
    for(int i = 2; i <= n; i ++) {
        scanf("%d",&fa[i]);
        e[fa[i]].push_back(i);
    }
    ans = 0;
    dfs_s1(1);
    try_baoli::run();
    return;
}

int main () {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T --) run();
    return 0;
}
