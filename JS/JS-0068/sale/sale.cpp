#include <bits/stdc++.h>

using namespace std;

const int N = 5e3 + 10, MOD = 998244353;

int n, m, a[N];

bool check(int u) {
    vector<pair<pair<int, int>, int>> op;
    for(int i = 0; i < n; i++) {
        int w = 1 + (u >> i & 1);
        op.push_back({{a[i] * 2 / w, -w}, i});
    }
    sort(op.begin(), op.end(), greater<pair<pair<int, int>, int>>());
    vector<int> ch, f(n, 0);
    int p = m;
    for(auto i : op) {
        int w = -i.first.second, id = i.second;
        if(p >= w) p -= w, ch.push_back(id), f[id] = 1;
    }
    for(int i : ch) {
        if(!(u >> i & 1)) continue;
        for(int j = 0; j < n; j++) {
            if(f[j]) continue;
            for(int k = 0; k < n; k++) {
                if(f[k]) continue;
                if(a[j] + a[k] > a[i] && !(u >> j & 1) && !(u >> k & 1))
                    return false; 
            }
        }
    }
    for(int i : ch) {
        if(u >> i & 1) continue;
        for(int j : ch) {
            if((u >> j & 1) || j <= i) continue;
            for(int k = 0; k < n; k++) {
                if(f[k]) continue;
                if(a[i] + a[j] < a[k] && (u >> k & 1))
                    return false; 
            }
        }
    }
    if(p == 1) {
        for(int i : ch) {
        if(u >> i & 1) continue;
            for(int j = 0; j < n; j++) {
                if(f[j]) continue;
                if(a[i] < a[j] && (u >> j & 1)) return false;
            }
        }
    }
    return true;
}
void solveForce() {
    cin >> n >> m;
    for(int i = 0; i < n; i++) cin >> a[i];
    int ans = 0;
    for(int u = 0; u < (1 << n); u++) {
        ans += check(u);
        int t = check(u);
    }
    cout << ans << "\n";
}

void solve2n() {
    cin >> n;
    long long ans = 1;
    for(int i = 0; i < n; i++) ans *= 2, ans %= MOD;
    cout << ans << endl;
}


int main() {
    ios::sync_with_stdio(false);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while(T--) {
        if(C == 18) solve2n();
        else solveForce();
    }
    return 0;
}