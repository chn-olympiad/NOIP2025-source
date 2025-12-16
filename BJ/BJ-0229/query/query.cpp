#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn = 5e4 + 5;
int n, q, num[maxn];
ll sum[maxn], xxor[maxn], nml[maxn];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(0), cout.tie(0), cin.sync_with_stdio(0);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> num[i];
        sum[i] = sum[i - 1] + num[i];
    }
    cin >> q;
    for(int i = 1, l, r; i <= q; i++){
        cin >> l >> r;
        memset(xxor, -0x3f, sizeof(xxor));
        for(int k = 1; k <= n; k++){
              for(int len = l; len <= r; len++){
                for(int j = max(k - len + 1, 1); j <= min(k + len - 1, n); j++){
                    ll val = sum[max(j, k)] - sum[min(j, k) - 1];
                    xxor[k] = max(xxor[k], val);
                }
            }
        }
        ll ans = 0;
        for(int j = 1; j <= n; j++){
            nml[j] = xxor[j] * j;
        }
        for(int j = 1; j <= n; j++){
            ans = ans ^ nml[j];
        }
        cout << ans << '\n';
    }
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
