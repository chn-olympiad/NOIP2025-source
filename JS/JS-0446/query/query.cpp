#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
using ll = long long;
using ull = unsigned long long;

const int N = 5e4 + 5;
ll n, T, L, R;
ll a[N], s[N], res[N];
ll q[N], l, r;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> T;
    while(T--) {
        ull ans = 0;
        cin >> L >> R;
        fill(res + 1, res + n + 1, -1e18);
        for(int i = L; i <= R; i++) {
            l = 1, r = 0;
            for(int j = 1; j <= n; j++) {
                while(l <= r && q[l] + i - 1 < j) l++;
                if(j + i - 1 <= n) {
                    while(l <= r && s[q[r] + i - 1] - s[q[r] - 1] <= s[j + i - 1] - s[j - 1]) r--;
                    q[++r] = j;
                }
                if(l <= r) res[j] = max(res[j], s[q[l] + i - 1] - s[q[l] - 1]);
            }
        }
        for(int i = 1; i <= n; i++)
            ans ^= (ull) (i) * (ull) (res[i]);
        cout << ans << endl;
    }
    return 0;
}
