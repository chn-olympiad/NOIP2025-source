#include<bits/stdc++.h>
#define rep1(i, a, b) for(int i = a; i <= b; ++i)
#define rep2(i, a, b) for(int i = a; i >= b; --i)
#define ll long long
#define ull unsigned ll
#define pii pair <int, int>
#define ft first
#define sd second
#define pb push_back
#define all(a) a.begin(), a.end()
#define gmin(a, b) a = min(a, b)
#define gmax(a, b) a = max(a, b)
#define debug cout << "---------------------\n"
const int N = 5e4 + 10;
using namespace std;
ll s[N], t[N], ans[N], f[N];
int a[N], lp[N], lf[N];
struct dq {
    int h, t, a[N];
    int front() {return a[h];}
    int back() {return a[t];}
    void pop_front() {++h;}
    void pop_back() {--t;}
    void push(int x) {a[++t] = x;}
    int size() {return t - h + 1;}
    void init() {h = 1, t = 0;}
} q;
void solve() {
    int n; cin >> n;
    rep1(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];//, cout << s[i] << " \n"[i == n];
    rep2(i, n, 1) t[i] = t[i + 1] + a[i];
    int Q; cin >> Q;
    while(Q--) {
        int L, R; cin >> L >> R;
        // cout << L << ' ' << R << '\n';
        int pos = 0; q.init();
        rep1(i, 1, n) ans[i] = f[i] = -1e16, lf[i] = n + 1;
        rep1(i, 1, n) {
            if(i - pos >= L) {
                while(q.size() && s[q.back()] >= s[pos]) q.pop_back();
                q.push(pos++);
            }
            // if(i == 2) cout << q.size() << ' ' << pos << "???" << '\n';
            while(q.size() && i - q.front() > R) q.pop_front();
            if(q.size()) f[i] = s[i] - s[lf[i] = q.front()];
            else lf[i] = 0;
        }
        pos = 1; q.init();
        rep1(i, 1, n) {
            while(lf[pos] < i && pos <= min(n, i + R - 1)) {
                while(q.size() && f[q.back()] <= f[pos]) q.pop_back();
                q.push(pos++);
            }
            while(q.size() && q.front() < i) q.pop_front();
            // cout << i << ' ' << pos << ' ' << q.size() << ' ' << q.front() << "!!!\n";
            if(q.size()) gmax(ans[i], f[q.front()]);
        }

        pos = n + 1; q.init();
        rep1(i, 1, n) f[i] = -1e16, lf[i] = 0;
        rep2(i, n, 1) {
            if(pos - i >= L) {
                while(q.size() && t[q.back()] >= t[pos]) q.pop_back();
                q.push(pos--);
            }
            // if(i == 2) cout << q.size() << ' ' << pos << "???" << '\n';
            while(q.size() && q.front() - i > R) q.pop_front();
            if(q.size()) f[i] = t[i] - t[lf[i] = q.front()];
            else lf[i] = n + 1;
        }
        pos = n; q.init();
        rep2(i, n, 1) {
            while(lf[pos] > i && pos >= max(1, i - R + 1)) {
                while(q.size() && f[q.back()] <= f[pos]) q.pop_back();
                q.push(pos--);
            }
            while(q.size() && q.front() > i) q.pop_front();
            // cout << i << ' ' << pos << ' ' << q.size() << ' ' << q.front() << "!!!\n";
            if(q.size()) gmax(ans[i], f[q.front()]);
        }
        // while(q.size()) {
        //     int l = q.front() + 1; q.pop_front();
        //     int r = q.size() ? q.front() : n;
        //     rep1(j, l, r) lp[j] = l - 1;
        // }
        // rep1(i, 1, n) cout << lf[i] << " \n"[i == n];
        // rep1(i, 1, n) cout << f[i] << " \n"[i == n];
        // debug; return ;

        // cout << "version 1 : \n";
        // rep1(i, 1, n) cout << ans[i] << " \n"[i == n];

        // pos = 1; q.init();
        // rep1(i, 1, n) {
        //     if(lp[i] > n) break;
        //     while(pos <= min(n, lp[i] + R)) {
        //         while(q.size() && s[q.back()] <= s[pos]) q.pop_back();
        //         q.push(pos++);
        //     }
        //     while(q.size() && q.front() < max(i, lp[i] + L)) q.pop_front();
        //     if(q.size()) gmax(ans[i], s[q.front()] - s[lp[i]]);
        // }
        // cout << "version 2 : \n";
        // rep1(i, 1, n) cout << ans[i] << " \n"[i == n];

        ull sum = 0;
        rep1(i, 1, n) {
            ull v = ans[i];
            sum ^= v * i;
        }
        cout << sum << '\n';
    }
}
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int T = 1; //cin >> T;
    while(T--) solve();
    return 0;
}
/*
5
39 83 57 38 -58 
1
2 4

*/