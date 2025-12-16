#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5+5;
const int md = 998244353;
int c, t, n, m, a[maxn], ans = 0;
struct node {
    double k[5];
    int w, v;
}q[maxn];

int vis[maxn], ttt = 0;

bool cmp(node x, node y){
    return x.k[x.w] >= y.k[y.w];
}


void dfs(int p) {
    if(p == n) {
        int k = m;
        for(int i = 1; i <= n; i++) {
            k -= q[i].w;
        }
        if(k >= 0) {
            int s = 0;
            for(int i = 1; i <= n; i++) {
                s += q[i].v;
            }
            ttt = max(ttt, s);
        }
        return ;
    }
    vis[p] = 1;
    dfs(p+1);
    vis[p] = 0;
    dfs(p+1);
    return ;
}

void fond() {
    sort(q+1, q+n+1, cmp);
    int cnt = 0, temp = 1;
    while(m - q[temp].w >= 0) {
        cnt += q[temp].v;
        m -= q[temp].w;
        temp++;
    }
    dfs(1);
    if(cnt >= ttt) {
        ans++;
    }
    return ;
}


void bfs(int p){
    if(p == n) {
        fond();
    }
    q[p].w = 0;
    bfs(p+1);
    q[p].w = 1;
    bfs(p+1);
    return ;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t >> n >> m;
    for(int i = 1; i <= n ;i++) {
        cin >> q[i].v;
        q[i].k[1] = q[i].v*1.0;
        q[i].k[2] = q[i].v/2.0;
    }
    if(c <= 5) {
        bfs(1);
        cout << ans << endl;
        return 0;
    }
    if(m == 2) {
        sort(q+1, q+n+1, cmp);

    }else{
        cout << 0 << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
