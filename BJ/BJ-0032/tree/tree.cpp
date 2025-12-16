#include <fstream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <cstdio>

using namespace std;

ifstream cin("tree.in");
ofstream cout("tree.out");

const int N = 8005;
vector<int> head;
vector<int> G[N];
int act[N];
int vact[N];

int p[N], siz[N];
int chi[N];
int va[N];
int dep[N];
int ans = 0;
bool st[N];
int top[N];

void dfs1(int u) {
    siz[u] = 1;
    dep[u] = dep[p[u]] + 1;
    for(int i=0; i<G[u].size(); i++) {
        int v = G[u][i];
        dfs1(v);
        if(chi[u] == 0 || siz[v] > siz[chi[u]]) {
            chi[u] = v;
            siz[u] = siz[chi[u]]+1;
        }
    }
}

void dfs2(int u) {
    if(chi[p[u]] == u) {
        top[u] = top[p[u]];
    } else {
        // liantou
        top[u] = u;
        head.push_back(u);
    }
    for(int i=0; i<G[u].size(); i++) {
        int v = G[u][i];
        dfs2(v);
    }
}

void dfsset1(int u) {
    if(chi[u] == 0) {
        va[u] = 0;
        return;
    }
    dfsset1(chi[u]);
    va[u] = va[chi[u]]+1;
}

void dfsset0(int u) {
    if(chi[u] == 0) {
        va[u] = va[p[top[u]]];
        return;
    }
    dfsset0(chi[u]);
    va[u] = va[chi[u]]+1;
}

void dfscomfort(int u, int f) {
    va[u] = max(va[u], va[f]+1);
    if(u == 1) {
        return;
    }
    dfscomfort(p[u], u);
}

void dfsclac(int u) {
    if(G[u].size() == 0) {
        if(va[u] == 0) {
            st[u] = true;
        }
    }
    for(int i=0; i<G[u].size(); i++) {
        int v = G[u][i];
        dfsclac(v);
        if(st[v] && va[u] == va[v]+1) {
            st[u] = true;
        }
    }
    if(va[u]) {
        ans += va[u]+1;
    }
}

int main() {
    p[1] = 1;
    int t;
    cin >> t;
    while(t--) {
        head.clear();
        int n, m;
        cin >> n >> m;
        for(int i=1; i<=n; i++) {
            G[i].clear();
        }
        for(int i=2; i<=n; i++) {
            cin >> p[i];
            G[p[i]].push_back(i);
        }
        dep[1] = 0;
        dfs1(1);
        dfs2(1);
        /*for(int i=1; i<=n; i++) {
            cout << p[i] << " " << chi[i] <<" " << siz[i] << " " << dep[i] <<endl;
        }
        for(int i=0; i<head.size(); i++) {
            cout << head[i] << " ";
        }
        memset(va, 0, sizeof(va));
        cout << endl;*/
        int s = 0;
        while(true) {
            int jw = 1;
            int i=0;
            while(i<n&&jw!=0) {
                if(vact[i] == 1) {
                    vact[i] = 0;
                } else {
                    vact[i] = 1;
                    jw = 0;
                }
                act[head[i]] = vact[i];
                i++;
            }
            if(vact[0] != 1) {
                continue;
            }
            if(i == n && jw == 1) {
                break;
            }
            s = 0;
            memset(st, false, sizeof(st));
            memset(va, 0, sizeof(va));
            for(int i=0; i<n; i++) {
                if(vact[i] == 1) {
                    dfsset1(head[i]);
                }
            }
            for(int i=0; i<n; i++) {
                if(vact[i] == 0) {
                    dfsset0(head[i]);
                    dfscomfort(p[head[i]], head[i]);
                }
            }
            // cout << "t" <<endl;
            dfsclac(1);
            s = max(s, ans);
        }
        cout << ans << endl;
    }
    return 0;
}
/*
10 0
1 2 2 4 5 2 7 8 7
*/
