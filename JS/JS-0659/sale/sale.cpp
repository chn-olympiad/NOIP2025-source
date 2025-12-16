#include <bits/stdc++.h>
using namespace std;

const int N(5005), mod(998244353);
int A[N][N], two[N], a[N];

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for(int i = 0; i <= 5000; i++){
        A[i][0] = 1;
        for(int j = 1; j <= i; j++) A[i][j] = (A[i - 1][j] + A[i - 1][j - 1]) % mod;
    }
    two[0] = 1;
    for(int i = 1; i <= 5000; i++) two[i] = two[i - 1] * 2 % mod;
    int C, T;
    cin >> C >> T;
    while(T--){
        int n, m;
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
        if(m == 2 * n - 1){
            printf("%d\n", two[n]);
            continue;
        }
        sort(a + 1, a + n + 1);
        int ans(two[n]);
        for(int i = max(1, n - m + 1); i <= n; i++){
            int it = upper_bound(a + 1, a + n + 1, a[i] / 2.0) - a;
            if(a[i] & 1 == 0 && binary_search(a + 1, a + n + 1, a[i] / 2)) continue;
            if(it == i) continue;
            if((n - i) * 2 + i - it + 1 < m) continue;
            for(int len = m - 1 - (n - i) * 2; len <= m - 1 - (n - i) && len <= i - it; len++){
                int nowit = i - len;
                int j = lower_bound(a + 1, a + nowit, a[i] - a[nowit]) - a - 1;
                ans = ((ans - 1LL * A[n - i][m - 1 - len - (n - i)] * (two[j] - 1) % mod) % mod + mod) % mod;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
//5 5
//105395315 299763689 306719459 201324144 402648288
