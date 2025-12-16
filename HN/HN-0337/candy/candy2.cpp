#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 1e5 + 100;
const int inf = 1ll << 60;
int n, m;

struct Node {
    int x, y, pjs, id;
    bool fz;

    Node() {}
    Node(int x_, int y_, int id_) : x(x_ * 2), y(y_ * 2), pjs(x_ + y_), fz(false), id(id_) {}

    bool operator < (const Node &other) const {
        return x > other.x;
    }
}nd[MAXN];

priority_queue<Node> q;
int step[MAXN][2], cnt;
int sum[MAXN * 4];

signed main() {
    // freopen("candy.in", "r", stdin);
    // freopen("candy.out", "w", stdout);

    cin >> n >> m;
    m *= 2;
    int Min = inf;
    for (int i = 1; i <= n; ++i) {
        int x, y;
        cin >> x >> y;
        nd[i] = Node(x, y, i);
        Min = min(Min, x + y);
        q.push(nd[i]);
    }

    int xxx = m / (Min * 2) * 2;
    m %= Min * 2;

    cout << m << '\n';

    Node now;
    while (true) {
        now = q.top();

        if (now.x >= Min) {
            break;
        }
        if (step[now.id][now.fz]) {
            break;
        }
        m -= now.x;
        if (m < 0) {
            break;
        }
        step[now.id][now.fz] = ++cnt;
        sum[cnt] = sum[cnt - 1] + now.x;
        swap(now.x, now.y);
        now.fz ^= 1;
        q.pop();
        q.push(now);
    }
    
    if (m < 0) {
        cout << cnt + xxx << '\n';
    } else if (now.x >= Min) {
        int ans = cnt;
        ans += m / (Min * 2) * 2;
        m %= Min * 2;
        if (m >= now.x) {
            ++ans;
        }
        cout << ans + xxx << '\n';
    } else {
        int ans = cnt;
        int stp = cnt - step[now.id][now.fz] + 1;
        int money = sum[cnt] - sum[step[now.id][now.fz] - 1];
        ans += m / money * stp;
        m %= money;
        int l = 1, r = stp, as = 0;
        while (l <= r) {
            int mid = (l + r) / 2;
            if (sum[step[now.id][now.fz] + mid] - sum[step[now.id][now.fz] - 1] >= m) {
                as = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        cout << as + ans + xxx << '\n';
    }
}