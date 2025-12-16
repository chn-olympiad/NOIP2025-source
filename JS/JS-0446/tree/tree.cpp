#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
using ll = long long;

const int N = 8005;
int T, n, m, ans, fa[N], siz[N];
vector <int> G[N];

void Special() {
    int res = -1;
    for(int i : G[1]) {
        if(siz[i] > 1) {
            res = max(res, siz[i] - 1);
            ans += siz[i] + 1;
        }
    }
    for(int i : G[1]) {
        if(siz[i] == 1) {
            if(res == -1) ans++;
            res++;
        }
    }
    ans += res + 2;
    cout << ans << endl;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    while(T--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++) G[i].clear();
        for(int i = 2; i <= n; i++) {
            cin >> fa[i];
            G[fa[i]].push_back(i);
        }
        ans = 0;
        fill(siz + 1, siz + n + 1, 0);
        for(int i = n; i > 1; i--) {
            siz[i]++;
            siz[fa[i]] += siz[i];
        }
        if(m <= 2) Special();
    }
    return 0;
}
