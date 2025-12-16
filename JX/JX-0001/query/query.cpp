#include <cstdio>
#include <set>
#include <vector>
using namespace std;
int n, q, l, r;
int a[50010];
long long sum[50010];
vector<long long> msi[10010], mse[10010];
multiset<long long> ms;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
        sum[i] = sum[i - 1] + a[i];
    }
    scanf("%d", &q);
    while (q--) {
        scanf("%d%d", &l, &r);
        for (int i = 1; i <= n; i++) {
            msi[i].clear();
            mse[i].clear();
        }
        for (int i = 1; i <= n; i++) {
            for (int j = i + l - 1; j <= i + r - 1 && j <= n; j++) {
                msi[i].push_back(sum[j] - sum[i - 1]);
                mse[j].push_back(sum[j] - sum[i - 1]);
            }
        }
        long long res = 0;
        ms.clear();
        for (int i = 1; i <= n; i++) {
            for (auto j : msi[i]) {
                ms.insert(j);
            }
            unsigned long long ans = *ms.rbegin();
            ans *= i;
            res ^= ans;
            for (auto j : mse[i]) {
                ms.erase(ms.find(j));
            }
        }
        printf("%llu\n", res);
    }
    return 0;
}
