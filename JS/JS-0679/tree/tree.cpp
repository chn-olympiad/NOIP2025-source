#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 50 + 7;
int T, n, m, cnt, ans;
int f[N], mex[N], a[N];
vector<int> e[N];
int t[N];

void calc(int u){
    t[u] = 0;
    for(auto v : e[u]){
        calc(v);
        t[u] |= t[v];
    }
    t[u] = t[u] | (1<<(a[u]));
    for(int i = 0; i <= n+1; i++){
        if((t[u] & (1<<i)) == 0) {
            mex[u] = i;
            return ;
        }
    }
}

void dfs(int x){
    if(x == n+1){
        cnt = 0;
        calc(1);
        for(int i = 1; i <= n; i++) cnt += mex[i];
        ans = max(ans, cnt);
        return ;
    }
    for(int i = 0; i <= n; i++){
        a[x] = i;
        dfs(x+1);
        a[x] = 0;
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 2; i <= n; i++){
            cin >> f[i], e[f[i]].push_back(i);
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
