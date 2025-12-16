#include <bits/stdc++.h>
// #define ls (id << 1)
// #define rs ((id << 1) + 1)
// #define mid ((L + R) >> 1)
#define int long long
#define endl '\n'
using namespace std;

const int MAXN = 3055;
const unsigned long long MOD = ULLONG_MAX;

int a[MAXN];
int sum[MAXN];

// struct node {
//     int L, R, sum, tg, mx, mi;
//     void clr() {
//         L = R = sum = tg = 0;
//         mx = LLONG_MAX;
//         mi = LLONG_MIN;
//     }

//     void tag(int x) {
//         sum += (R - L + 1) * x;
//         tg += x;
//     }
// };

// struct seg_tr {
//     node tr[MAXN << 2];

//     void push_up(node &t, node l, node r) {
//         t.sum = l.sum + r.sum;
//     }

//     void push_down(node &t, node &l, node &r) {
//         l.tag(t.tg);
//         r.tag(t.tg);
//         t.tg = 0;
//     }

//     void build(int id, int L, int R) {
//         tr[id].clr();
//         tr[id].L = L;
//         tr[id].R = R;
//         if (L == R) {
//             tr[id].tag(a[L]);
//             return;
//         }
//         build(ls, L, mid);
//         build(rs, mid + 1, R);
//         push_up(tr[id], tr[ls], tr[rs]);
//     }

//     void modify(int id, int qL, int qR, int k) {
//         int L = tr[id].L, R = tr[id].R;
//         if (qL <= L && qR >= R) {
//             tr[id].tag(k);
//             return;
//         }
//         push_down(tr[id], tr[ls], tr[rs]);
//         if (qL <= mid) {
//             modify(ls, qL, qR, k);
//         }
//         if (qR >= mid + 1) {
//             modify(rs, qL, qR, k);
//         }
//         push_up(tr[id], tr[ls], tr[rs]);
//     }

//     int query(int id, int qL, int qR) {
//         int L = tr[id].L, R = tr[id].R;
//         if (qL <= L && qR >= R) {
//             return tr[id].sum;
//         }
//         push_down(tr[id], tr[ls], tr[rs]);
//         int ans = 0;
//         if (qL <= mid) {
//             ans += query(ls, qL, qR);
//         }
//         if (qR >= mid + 1) {
//             ans += query(rs, qL, qR);
//         }
//         push_down(tr[id], tr[ls], tr[rs]);
//         return ans;
//     }
// };

// seg_tr tr;

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        sum[i] = sum[i - 1] + a[i];
    }
    int q;
    cin >> q;
    while (q--) {
        int L, R;
        cin >> L >> R;
        int ma = 0;
        long long ans = 0;
        for (int i = 1; i <= n; ++i) {
            ma = LLONG_MIN;
            for (int j = 1; j <= i; ++j) {
                for (int k = max(i, j + L - 1); k <= min(n, j + R - 1); ++k) {
                    if (sum[k] - sum[j - 1] > ma) {
                        ma = sum[k] - sum[j - 1];
                    }
                }    
            }
            if (i * ma < 0) {
                ans ^= ((i * ma + MOD) % MOD);
            }
            else ans ^= ((i * ma) % MOD);
            // cout << MOD << endl;
        }
        cout << ans << endl;
        
        // int cans = LLONG_MIN;
        // int l = 1, r;
        // for (int i = L; i <= min(R, n); ++i) {
        //     if (sum[i] > cans) {
        //         cans = sum[i];
        //         r = i;
        //     } 
        // }
        // int ans = cans;
        // ans %= MOD;
        // for (int i = 2; i <= n; ++i) {
        //     int ma = 0;
        //     for (int j = r + 1; j <= l + R - 1; ++j) {
        //         ma = max(ma, sum[j]);
        //     }

        // }
    }
    return 0;
}