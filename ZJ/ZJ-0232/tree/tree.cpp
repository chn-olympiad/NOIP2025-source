# include <bits/stdc++.h>
# define endl '\n'
typedef long long i64;

const int _ = 5e4 + 10;

int n, m, p[_];

int val[_], a[_];
std::multiset<int> ss[_];
int ans = 0;
void dfs(int u){
    if(u == 0){
        int res = 0;
        for(int i = 1;i <= n;i++)  res += val[i];
        ans = std::max(res, ans);
        return ;
    }
    for(int i = 0;i < n;i++){
        if(ss[u].find(i) == ss[u].end()){
            val[u] = i;
            break;
        }
    }

    bool fg = false;
    for(int i = val[u];i < n;i++){
        a[u] = i;
        for(int v = p[u];v;v = p[v]) ss[v].insert(i);
        if(i == val[u]) val[u] ++, fg = true;
        dfs(u - 1);
        for(int v = p[u];v;v = p[v]){
            auto iter = ss[v].lower_bound(i);
            ss[v].erase(iter);
        }
        if(fg) val[u] --, fg = false;
    }
    return ;
}

void solve(){
    std::cin >> n >> m;
    for(int i = 2;i <= n;i++) std::cin >> p[i];
    ans = 0; dfs(n);
    std::cout << ans << endl;
    return ;
}

signed main(){

    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    std::cin.tie(nullptr) -> sync_with_stdio(false);

    int t;
    std::cin >> t;
    while(t --) solve();
    return 0;
}