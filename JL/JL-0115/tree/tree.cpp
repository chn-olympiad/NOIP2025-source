#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for(int i = (int)l; i <= (int)r; i++)
#define per(i, r, l) for(int i = (int)r; i >= (int)l; i--)
#define sz(s) (int)s.size()
#define PII pair<int, int>

const int N = 8010;
int tc, n, m, fa[N];

void solve() {
    scanf("%d%d", &n, &m);
    rep(i, 2, n)
        scanf("%d", &fa[i]);
    printf("%d\n", n * (n + 1) / 2);
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &tc);
    while(tc--) {
        solve();
        clear();
    }
}
