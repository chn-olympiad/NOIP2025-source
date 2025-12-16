// I often recall the past
#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 10;

int t;
int n, m;
int h[N], ne[N], e[N], idx;
int a[N], res, ans;
int cnt[N];

void add(int a, int b){
    e[idx] = b, ne[idx] = h[a], h[a] = idx++;
}

void dfs(int u){
    cnt[u] |= 1 << a[u];
    for(int i = h[u]; ~i; i = ne[i]){
        int v = e[i];
        dfs(v);
        cnt[u] |= cnt[v];
    }
    for(int i = 0; i <= n; i++){
        if(((cnt[u] >> i) & 1) == 0){
            res += i;
            break;
        }
    }
}

void init(int now){
    if(now == n + 1){
        res = 0;
        for(int i = 1; i <= n; i++) cnt[i] = 0;
        dfs(1);
        ans = max(ans, res);
        return;
    }
    for(int i = 0; i < n; i++){
        a[now] = i;
        init(now + 1);
    }
}

void solve(){
    scanf("%d%d", &n, &m);
    memset(h, -1, sizeof(h)); idx = 0;
    for(int i = 2; i <= n; i++){
        int f;
        scanf("%d", &f);
        add(f, i);
    }
    init(1);
    printf("%d\n", ans);
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while(t--) solve();
    return 0;
}
// Where should I linger, I asked myself
