#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(i) cout << i << endl;
#define f(l, r, i) for (int i = l; i <= r; i++)
//g++ -o tree tree.cpp -O2 -Wall -Wextra -std=c++14 -fsanitize=address,leak,undefined
//I'll come back next year!

int a[8005][8005];//   jiedian haizi
void dfs(int);
int maxtoreach[8005];
int ans;

void solve(){
    int n, m;
    cin >> n >> m;
    memset(a, 0, sizeof(a));
    memset(maxtoreach, 0, sizeof(maxtoreach));
    f(2, n, i) {
        int p;
        cin >> p;
        a[p][++a[p][0]] = i;
    }
    ans = 0;
    dfs(1);
    
    f(1, n, i) ans += maxtoreach[i];
    cout << ans << endl;
}

void dfs(int node) {
    int babies = a[node][0];
    if (babies == 0) {
        maxtoreach[node] = 1;
        return;
    }
    bool k = 1;
    bool cunzai = 0;
    f(1, babies, i) {
        dfs(a[node][i]);
        if (a[a[node][i]][0] != 0) k = 0;
        if (a[a[node][i]][0] == 0) cunzai = 1;
        
    }
    if (k) {
        maxtoreach[node] = babies + 1;
        ans -= (babies - 1);
    }
        
    else {
        f(1, babies, i)
            maxtoreach[node] = max(maxtoreach[node], maxtoreach[a[node][i]]);
        maxtoreach[node]++;
        if (cunzai) {
            maxtoreach[node]++;
            ans--;
        }
    }
        
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--)
        solve();
}
