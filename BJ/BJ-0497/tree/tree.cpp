#include <bits/stdc++.h>
using namespace std;

int ans, n, m, fa[14], v[14], in[14], ord[14];
int num[14];

int check(){
    for (int i = 1; i < n; i++){
        int x = ord[i];
        num[x] |= (1 << v[x]);
        num[fa[x]] |= num[x];
    }
    int cnt = 0;
    for (int i = 1; i <= n; i++){
        int x = 0;
        while (num[i] & (1 << x))
            x++;
        cnt += x;
    }
    return cnt;
}

void dfs(int x){
    if (x == n + 1){
        ans = max(ans, check());
        return;
    }
    for (int i = 0; i < n; i++){
        v[x] = i;
        dfs(x + 1);
    }
}

void solve(){
    ans = 0;
    cin >> n >> m;
    for (int i = 2; i <= n; i++)
        cin >> fa[i], in[fa[i]]++;
    queue<int> q;
    for (int i = 1; i <= n; i++)
        if (!in[i])
            q.push(i);
    int cnt = 0;
    while (!q.empty()){
        ord[++cnt] = q.front();
        q.pop();
        if (--in[fa[ord[cnt]]] == 0)
            q.push(fa[ord[cnt]]);
    }
    dfs(1);
    cout << ans << endl;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}
