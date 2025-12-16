/*T3
*/

#include<bits/stdc++.h>
using namespace std;
#define _for(i, a, b) for(int i = (a); i <= (b); ++i)
#define _rfo(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i < (b); ++i)
#define RFO(i, a, b) for(int i = (a); i > (b); --i)
using LL = long long;
using VI = vector<int>;
const int NN = 8E3 + 5;
VI G[NN];
int P[NN], S[NN], D[NN];
void dfs(int u = 1){
    D[u] = D[P[u]] + 1, S[u] = 1;
    for(int v : G[u]) dfs(v), S[u] += S[v];
}

void solve(){
    int n, m;
    scanf("%d%d", &n, &m);
    for(auto &v : G) v.clear();
    _for(i, 2, n) scanf("%d", &P[i]), G[P[i]].emplace_back(i);
    D[1] = -1, dfs();
    if(m <= 2){
        LL ans = n, mx = 0;
        for(int v : G[1]){
            if(++ans, S[v] > mx) mx = S[v];
            ans -= (S[v] == 1);
        }
        cout << ans + mx << "\n";
        return;
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    scanf("%d", &t);
    while(t--) solve();
    return 0;
}
