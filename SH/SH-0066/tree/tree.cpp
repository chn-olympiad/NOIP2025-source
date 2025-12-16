#include<bits/stdc++.h>
using namespace std;

const int maxn=8010;

int n, m;

struct Edge {
    int to, nxt;
} e[maxn];
int head[maxn], cnt=0;

void add(int u, int v) {
    e[++cnt]={v, head[u]};
    head[u]=cnt;
}

int dp[maxn][maxn][2];
int sz[maxn];

void dfs(int u) {
    sz[u]=1;
    for(int i=head[u], v;i;i=e[i].nxt) {
        v=e[i].to;
        dfs(v);
        sz[u]+=sz[v];
        for(int j=1;j<n;++i) {
            
        }
    }
}



void solve() {
    cin>>n>>m;
    memset(head, 0, sizeof(int)*(n+3));
    cnt=0;
    for(int i=2, t;i<=n;i++) {
        cin>>t;
        add(t, i);
    }

}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin>>T;
    while(T--) solve();
    return 0;
}