#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 2e5 + 5;
int n, m, cnt, ans, res;
typedef pair<int, int> PII;
#define x first
#define y second
PII a[N];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> n >> m;
    for(int i = 1, x, y; i <= n; i++) cin >> x >> y, a[++cnt] = {x, 1}, a[++cnt] = {x + y, 0};
    sort(a + 1, a + 1 + cnt);
    for(int i = 1; i <= cnt; i++) {
        if(!a[i].y) {
            cnt = i;
            break;
        }
    }
    int sum = 0;
    for(int i = 1; i < cnt; i++) {
        if(sum <= m) {
            int tmp = (m - sum) / a[cnt].x;
            ans = max(ans, i - 1 + tmp * 2);
        }
        sum += a[i].x;
    }
    cout << ans;
    return 0;
}
/*
发现选了y就一定要选x，那么可以看作有代价为x，价值为1的物品，只能选一个和代价为x+y，价值为2的物品，可以无限选
按照代价排序，显然选代价>最小的价值为2的物品是不优的，那么枚举选多少个价值为1的物品，剩下的全部选价值为2的物品即可
*/