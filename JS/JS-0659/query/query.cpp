#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;

const int N(5e4 + 5);
int n, a[N], q;
ll sum[N], msum[N][20];

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = msum[i][0] = sum[i - 1] + a[i];
    for(int i = 1; 1 << i <= n; i++){
        for(int j = 1; j + (1 << i) <= n + 1; j++) msum[j][i] = max(msum[j][i - 1], msum[j + (1 << i - 1)][i - 1]);
    }
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r;
        ull x = 0;
        for(int i = 1; i <= n; i++){
            ll t(-1e18);
            for(int j = max(0, i - r); j < i && j + l <= n; j++){
                int u = max(i, j + l), v = min(n, j + r);
                int k = log2(v - u + 1);
                t = max(t, max(msum[u][k], msum[v - (1 << k) + 1][k]) - sum[j]);
            }
            ull k = t * i;
            x ^= k;
        }
        cout << x << '\n';
    }
    return 0;
}
