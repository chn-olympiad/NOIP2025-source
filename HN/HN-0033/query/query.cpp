#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <ctime>

using namespace std;
using Pii = pair<int, int>;

const int kmax = 5e4 + 3;
const int kmaxM = 1025;

int n, m, a[kmax];
int b[kmaxM * kmax];
Pii q[kmaxM];
int tot;
long long s[kmax];
long long res[kmaxM][kmax];
long long cs[kmax];
vector<int> vec[kmax];
int stk[kmax];
long long w[kmax];

void Solve(int len) {
    int up = 0;
    for(int i = 1, j = len; j <= n; i++, j++) {
        w[i] = s[j] - s[i - 1];
        up = i;
    }
    int h = 1, t = 0;
    for(int i = 1; i <= n; i++) {
        for(; h <= t && stk[h] + len - 1 < i; h++) {
        }
        if(i <= up) {
            for(; h <= t && w[stk[t]] <= w[i]; t--) {
            }
            stk[++t] = i;
        }
        cs[i] = w[stk[h]];
    }
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    memset(res, -0x3f, sizeof(res));
    cin >> m;
    for(int i = 1; i <= m; i++) {
        cin >> q[i].first >> q[i].second;
        for(int j = q[i].first; j <= q[i].second; j++) b[++tot] = j, vec[j].push_back(i);
    }
    sort(b + 1, b + tot + 1);
    tot = unique(b + 1, b + tot + 1) - b - 1;
    for(int i = 1; i <= tot; i++) {
        int x = b[i];
        Solve(x);
        for(int id : vec[x]) {
            for(int j = 1; j <= n; j++) res[id][j] = max(res[id][j], cs[j]);
        }
    }
    for(int i = 1; i <= m; i++) {
        unsigned long long ress = 0;
        for(int j = 1; j <= n; j++) ress ^= (1ull * j * res[i][j]);
        cout << ress << '\n';
    }
    // cerr << 1.0 * clock() / CLOCKS_PER_SEC << '\n';
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/