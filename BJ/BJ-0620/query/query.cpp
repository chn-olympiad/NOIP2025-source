#include <iostream>
#include <queue>
#include <cstring>
#include <algorithm>
#define int long long
using namespace std;
const int N = 1e4 + 5;
int a[N], s[N];
int res[N][N];
int rr[N];
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    scanf("%lld", &n);
    for(int i = 1; i <= n; i++) {
        scanf("%lld", &a[i]);
        s[i] = s[i - 1] + a[i];
    }
    for(int i = 1; i <= n; i++) {
        for(int l = 1; l + i - 1 <= n; l++) {
            int sum = s[l + i - 1] - s[l - 1];
            res[l][i] = sum;
        }
    }
    int q;
    scanf("%lld", &q);
    while(q--) {
        memset(rr, 0, sizeof(rr));
        int l, r;
        scanf("%lld%lld", &l, &r);
        int ans = 0;
        for(int i = l; i <= r; i++) {
            deque<int> q;
            for(int j = 1; j <= n - i + 1; j++) {
                while(!q.empty() && res[q.back()][i] <= res[j][i]) q.pop_back();
                q.push_back(j);
                while(!q.empty() && q.front() + i - 1 < j) q.pop_front();
                rr[j] = max(rr[j], res[q.front()][i]);
            }
            for(int j = n - i; j <= n; j++) {
                while(!q.empty() && q.front() + i - 1 < j) q.pop_front();
                rr[j] = max(rr[j], res[q.front()][i]);
            }
        }
        unsigned long long mod = (1ull << 64);
        for(int i = 1; i <= n; i++) {
            ans = ans ^ (rr[i] * i);
        }
        printf("%lld\n", ans);
    }
    return 0;
}
