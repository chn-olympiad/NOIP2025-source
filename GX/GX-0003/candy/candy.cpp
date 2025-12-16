/* v2 */
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int MAXN = 1e5;
ll n, m;
struct Candy {
    int odd, eve;
} candy[MAXN + 1];
int id[MAXN + 1];
struct Compare {
    bool operator()(int a, int b) const {
        return candy[a].odd < candy[b].odd;
    }
} compare;
// lastBuy is index in id[]
int minTot = 1e9, minId, lastBuy;
ll ans, ansRe, mRe;
// <SegTree> maintains min
struct Node {
    int v, id;
} tree[MAXN << 2 | 1];
Node pushUp(const Node& a, const Node& b) {
    if (a.v < b.v) return a;
    else return b;
}
void update(int v, int x, int l, int r, int rt) {
    if (l == r && x == l) {
        tree[rt].v = v;
        tree[rt].id = l;
    } else {
        int m = l + ((r - l) >> 1);
        if (x <= m) update(v, x, l, m, rt << 1);
        else update(v, x, m + 1, r, rt << 1 | 1);
        tree[rt] = pushUp(tree[rt << 1], tree[rt << 1 | 1]);
    }
}
Node query(int L, int R, int l, int r, int rt) {
    if (L <= l && r <= R) {
        return tree[rt];
    } else {
        int m = l + ((r - l) >> 1);
        Node a, b; int hasA = 0, hasB = 0;
        if (L <= m) a = query(L, R, l, m, rt << 1), hasA = true;
        if (R > m) b = query(L, R, m + 1, r, rt << 1 | 1), hasB = true;
        if (hasA + hasB == 1) {
            if (hasA) return a;
            return b;
        }
        return pushUp(a, b);
    }
}
// </SegTree>
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> candy[i].odd >> candy[i].eve;
        update(candy[i].odd, i, 1, n, 1);
        id[i] = i;
        if (candy[i].odd + candy[i].eve < minTot) {
            minTot = candy[i].odd + candy[i].eve;
            minId = i;
        }
    }
    sort(id + 1, id + 1 + n, compare);
    for (int i = 1; i <= n; i++) {
        if (m < candy[id[i]].odd) break;
        m -= candy[id[i]].odd, ans++;
        update(candy[id[i]].eve, id[i], 1, n, 1);
        if (id[i] == minId) break;
        lastBuy = i;
    }
    ll cnt = m / minTot;
    ans += cnt << 1, m -= cnt * minTot;
    Node minx;
    while (true) {
        minx = query(1, n, 1, n, 1);
        if (m < minx.v) break;
        m -= minx.v, ans++;
        if (minx.v == candy[minx.id].odd)
            update(candy[minx.id].eve, minx.id, 1, n, 1);
        else update(candy[minx.id].odd, minx.id, 1, n, 1);
    }
    mRe = m, ansRe = ans;
    while (lastBuy) {
        mRe += candy[id[lastBuy--]].odd;
        ansRe--;
        cnt = mRe / minTot;
        ansRe += cnt << 1, mRe -= cnt * minTot;
        while (true) {
            minx = query(1, n, 1, n, 1);
            if (mRe < minx.v) break;
            mRe -= minx.v, ansRe++;
            if (minx.v == candy[minx.id].odd)
                update(candy[minx.id].eve, minx.id, 1, n, 1);
            else update(candy[minx.id].odd, minx.id, 1, n, 1);
        }
        if (ansRe >= ans) { // Good job!
            ans = ansRe;
        }
    }
    cout << ans << '\n';
    return 0;
}