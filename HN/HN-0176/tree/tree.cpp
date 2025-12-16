#include<bits/stdc++.h>

using namespace std;

const int maxn = 8005;

int t, n, m, a[maxn], v[maxn], b[maxn];
long long ans, tot;

vector<int> e[maxn];
set<int> s[maxn];

void dfs(int x, int fa){
    s[x].insert(a[x]);
    for(int g : e[x]){
        if(g != fa){
            dfs(g, x);
            for(int i : s[g]){
                s[x].insert(i);
            }
        }
    }
    fill(b, b + n + 1, 0);
    for(int i : s[x]){
        b[i] = 1;
    }
    for(int i = 0; i <= n; i++){
        if(!b[i]) {
            tot += i;
            break;
        }
    }
}

void F(int x){
    if(x > n){
        tot = 0;
        for(int i = 1; i <= n; s[i].clear(), i++){
        }
        dfs(1, 0);
        ans = max(ans, tot);
        return;
    }
    for(int i = 0; i < n; i++){
        a[x] = i, F(x + 1);
    }
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    for(cin >> t; t; t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            e[i].clear();
        }
        for(int i = 2, x; i <= n; i++){
            cin >> x;
            e[x].push_back(i), e[i].push_back(x);
        }
//        if(n <= 7){
            F(1);
            cout << ans << '\n';
//        }
    }
    return 0;
}
