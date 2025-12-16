/*
// freopen
失败至极
我没有成功在任何一场正赛上做出 T3
无论是CSP,NOIP,WC,APIO
全部全部全部
都没有做出来
现在大概是 100+100+8+45=253
能拿一等,这是肯定的
T2有点难啊,还是我想复杂了,和CSP一样,两个多小时才过掉
我不想放弃啊
加油啊
能不能,T3多拿一点分呢?
相信你自己
我先去上个厕所
记得放到虚拟机下面跑一下

欸对哦我去年CSP过了T3,所以还是有可能的
我怎么可能过掉这道题,不行不行(不是不可能)

我把 m=2 过掉了,有点难推广
继续拿分吧
12:32 了,我有点纠结要放虚拟机里还是继续拿分
但是我觉得15min时再丢吧

100+100+16+45=261
怎么比CSP还低

欸可以 dp 啊!
来不及了，写不完了
就这样吧
我尽力了
尽力了，那就可以了
毕竟。我还有一年
反正APIO大概可以去了
最后4分钟肉查代码吧
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 8010;
int n, m, p[N];
int d[N], sz[N];
int num[N][N];
ll ans = 0;
void dfs(int x) {
    if (x > n) {
        ll sum = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; ; j++) {
                if (!num[i][j]) {
                    sum += j;
                    break;
                }
            }
        }
        ans = max(ans, sum);
        return;
    }
    for (int v = 0; v <= n; v++) {
        int y = x;
        while (y) {
            num[y][v]++;
            y = p[y];
        }
        dfs(x + 1);
        y = x;
        while (y) {
            num[y][v]--;
            y = p[y];
        }
    }
}
void solve() {
    ans = 0;
    cin >> n >> m;
    if (m <= 2) {
        for (int i = 2; i <= n; i++) {
            cin >> p[i];
            d[i] = d[p[i]] + 1;
        }
        for (int i = 1; i <= n; i++) sz[i] = 1;
        for (int i = n; i >= 2; i--) {
            sz[p[i]] += sz[i];
        }
        int mx = 0;
        for (int i = 1; i <= n; i++) if (d[i] == 1) {
            if (sz[i] > 1) {
                ans += sz[i] + 1;
            } else {
                ans++;
            }
            mx = max(mx, sz[i]);
        }
        ans += mx + 1;
        cout << ans << "\n";
        return ;
    }
    for (int i = 2; i <= n; i++) {
        cin >> p[i];
    }
    for (int i = 1; i <= n; i++) sz[i] = 1;
    for (int i = n; i >= 2; i--) {
        sz[p[i]] += sz[i];
    }
    dfs(1);
    cout << ans << "\n";
}
int main() {
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--) solve();
}