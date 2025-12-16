#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = (l); i <= (r); i++)
#define per(i, r, l) for (int i = (r); i >= (l); i--)
using namespace std;
typedef long long ll;
typedef unsigned int ui;
typedef unsigned long long ull;

void cmax(ll &x, ll y) {
    x = max(x, y);
}
void cmin(ll &x, ll y) {
    x = min(x, y);
}

namespace AL {
    const int MAXN = 5e4 + 5;
    const int MAXQ = 1024 + 5;
    const ll INF = 1e18;
    int n, q;
    ll a[MAXN], s[MAXN];
    ll ans[MAXN];
    int L[MAXQ], R[MAXQ];
    namespace BF {
        void solve(int L, int R) {
            ull out = 0;
            rep(i, 1, n) {
                ans[i] = -INF;
                rep(len, L, R) {
                    rep(l, max(1, i-len+1), i) {
                        int r = l + len - 1; if (r > n) break;
                        cmax(ans[i], s[r] - s[l-1]);
                    }
                }
                //cerr << ans[i] << " \n"[i == n];
                out ^= (ull)(i * ans[i]);
            }
            cout << out << '\n';
        }
        void Main() {
            rep(i, 1, q)
                solve(L[i], R[i]);
        }
    }
    /*
    namespace BF2 {
        void Main() {
            rep(_, 1, q) {
                int L, R; cin >> L >> R;

                ull out = 0;
                rep(i, 1, n) {
                    ans[i] = -INF;
                    
                    deque<int> dq;
                    minn = INF;
                    rep(x, 0, min(R, n+1-i)) {
                        
                        cmax(ans[i], s[i+x] - minn);
                    }
                    //cerr << ans[i] << " \n"[i == n];
                    out ^= (ull)(i * ans[i]);
                }
                cout << out << '\n';
            }
        }
    }
    */
    namespace SubA {
        bool valid() {
            rep(i, 1, q)
                if (L[i] != R[i])
                    return false;
            return true;
        }
        void solve(int len) {
            auto f = [&](int l) -> ll {
                return s[l + len - 1] - s[l - 1];
            };
            deque<int> dq;
            rep(i, 1, n) {
                while (!dq.empty() and f(dq.back()) <= f(i))
                    dq.pop_back();
                dq.push_back(i);
                ans[i] = f(dq.front());
                if (dq.front() + len - 1 == i)
                    dq.pop_front();
            }
        }
        void Main() {
            rep(i, 1, q) {
                solve(L[i]);
                ull out = 0;
                rep(j, 1, n) {
                    out ^= (ull)(j * ans[j]);
                }
                cout << out << '\n';
            }
        }
    }
    void Main() {
        cin >> n;
        rep(i, 1, n)
            cin >> a[i], s[i] = s[i-1] + a[i];
        cin >> q;
        rep(i, 1, q)
            cin >> L[i] >> R[i];

        if (SubA::valid())
            SubA::Main();
        else
            BF::Main();
    }
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    AL::Main();
    return 0;
}

