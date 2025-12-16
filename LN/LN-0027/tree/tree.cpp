#include <bits/stdc++.h>
using namespace std;

const int MAXN = 8009;
int p[MAXN];
vector<int> child[MAXN];
int n, m;
int T;

int ans = 0;
int v[MAXN];
// bool f[1000][1000];
bitset<1000> f[1000];
int val[1000];
void calc(int x){
    for(int i = 0; i < n; i++) f[x][i] = 0;
    f[x][v[x]] = 1;
    for(int i = 0; i < (int)child[x].size(); i++){
        calc(child[x][i]);
        f[x] |= f[child[x][i]];
    }
    for(int i = 0; i < n; i++) if(!f[x][i]) {val[x] = i; break;}
    if(x == 1){
        int a = 0;
        for(int i = 1; i <= n; i++){
            a += val[i];
        }
        ans = max(a, ans);
    }
}

void dfs(int x){
    if(x == n + 1){
        calc(1);
        return;
    }
    for(int i = 0; i <= (v[p[x]] ? v[p[x]] : n); i++){
        v[x] = i;
        dfs(x + 1);
    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);

    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            cin >> p[i];
            child[p[i]].push_back(i);
        }
        // if(n <= 7){
            ans = 0;
            for(int i = 1; i <= n; i++) v[i] = 0;
            dfs(1);
            cout << ans << '\n';
        // }
    }

    return 0;
}