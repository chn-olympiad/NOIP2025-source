#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gets() {
    int input = getchar();
    ll ret = 0, neg = 1;
    while(input < '0' || input > '9') {
        if(input == '-') {
            neg = -1;
        }
        input = getchar();
    }
    while(input >= '0' && input <= '9') {
        ret = input - '0' + ret * 10;
        input = getchar();
    }
    return ret * neg;
}
void puts(unsigned long long output) {
    if(output > 9) {
        puts(output / 10);
    }
    putchar(char(output % 10 + '0'));
}
const int N = 1e4 + 2, M = 1e4 + 1;
const ll INF = 1e18;
int base;
class SegTree {
    public:
    vector<ll> d;
    void init(int node = 1, int s = 1, int t = M) {
        d[node] = - INF;
        if(s == t) {
            return;
        }
        int m = (s + t) >> 1;
        init(node << 1, s, m);
        init(node << 1 | 1, m + 1, t);
    }
    void cover(int l, int r, ll val, int node = 1, int s = 1, int t = M) {
        if(l <= s && t <= r) {
            d[node] = max(d[node], val);
            return;
        }
        int m = (s + t) >> 1;
        if(l <= m) cover(l, r, val, node << 1, s, m);
        if(m + 1 <= r) cover(l, r, val, node << 1 | 1, m + 1, t);
    }
    ll query(int x, int node = 1, int s = 1, int t = M) {
        if(s == t) {
            return d[node];
        }
        int m = (s + t) >> 1;
        ll ret = d[node];
        if(x <= m) ret = max(ret, query(x, node << 1, s, m));
        else ret = max(ret, query(x, node << 1 | 1, m + 1, t));
        return ret;
    }
    friend void merge(SegTree &x, SegTree &y, int node = 1, int s = 1, int t = M) {
        // cout << "merge " << s << " to " << t << '\n';
        x.d[node] = max(x.d[node], y.d[node]);
        if(s == t) {
            return;
        }
        int m = (s + t) >> 1;
        merge(x, y, node << 1, s, m);
        merge(x, y, node << 1 | 1, m + 1, t);
    }
    SegTree() : d(N << 2, -INF) {}
};
vector<SegTree> sg(102), og(N);
SegTree tmp;
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    // ios::sync_with_stdio(false);
    // cin.tie(0);
    // cout.tie(0);
    int n = (int)gets();
    base = (int)ceil(sqrt((double)n));
    vector<ll> a(n + 1), pre(n + 1);
    for(int i = 1; i <= n; i ++) {
        a[i] = gets();
        pre[i] = pre[i - 1] + a[i];
        for(int j = i; j; j --) {
            int len = (i - j + 1), it = len / base;
            // cout << "flush " << j << " to " << i << '\n';
            // cout << "at quart " << len / base << '\n';
            og[len].cover(j, i, pre[i] - pre[j - 1]);
            sg[it].cover(j, i, pre[i] - pre[j - 1]);
        }
    }
    int Q = (int)gets();
    while(Q --) {
        int l = (int)gets(), r = (int)gets();
        tmp.init();
        while(l % base && l <= r) {
            // cout << "merge " << l << '\n';
            // l ++;
            merge(tmp, og[l ++]);
        }
        while(l + base <= r) {
            // cout << "merge " << l << " to " << l + base - 1 << '\n';
            int it = l / base;
            merge(tmp, sg[it]);
            l += base;
        }
        while(l <= r) {
            // cout << "merge " << l << '\n';
            merge(tmp, og[l ++]);
            // l ++;
        }
        unsigned long long ans = 0;
        for(int i = 1; i <= n; i ++) {
            // cout << tmp.query(i) << ' ';
            ans ^= ((unsigned long long)tmp.query(i) * i);
        }
        // cout << '\n';
        puts(ans);
        putchar('\n');
    }
    return 0;
}
//g++ -g query.cpp -o q -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -fsanitize=address,undefined
