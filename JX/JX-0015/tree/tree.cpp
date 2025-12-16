#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i, l, r) for(int i = (l); i <= (r); i ++)
#define per(i, r, l) for(int i = (r); i >= (l); i --)
const int N = 20, M = 1 << N;
int n, m, T, v;
ll INF = 1e9, f[N][M], g[M];
vector<int> G[N];
int get(int x){
    int c = 0;
    while(x & 1)x >>= 1, c ++;
    return c;
}
void dfs(int x){
    rep(i, 1, v)f[x][i] = -INF;
    f[x][0] = 0;
    for(auto i : G[x]){
        dfs(i);
        rep(l, 0, v)g[l] = f[x][l], f[x][l] = -INF;
        rep(l, 0, v){
            rep(r, 0, v){
                f[x][l | r] = max(f[x][l | r], g[l] + f[i][r]);
            }
        }
    }
    rep(i, 0, v)g[i] = f[x][i];
    per(i, v, 0){
        rep(j, get(i), n + 1){
            if(i >> j & 1)continue;
            f[x][i | (1 << j)] = max(f[x][i | (1 << j)], g[i] + get(i | (1 << j)));
        }
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T --){
        cin >> n >> m;
        v = (1 << (n + 1)) - 1;
        rep(i, 1, n)G[i].clear();
        rep(i, 2, n){
            int x;
            cin >> x;
            G[x].push_back(i);
        }
        dfs(1);
        cout << *max_element(f[1], f[1] + v) << '\n';
    }
    return 0;
}