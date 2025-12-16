#include<iostream>
#define int long long
#define ull unsigned long long
using namespace std;
const int N = 5e4 + 10;
const int LOGN = 18;
const int INF = 0x3f3f3f3f3f3f3f3f;

inline void gmax(int &a, int b) { a = max(a, b); }

int n, q, L, R;
int a[N], s[N], s1[N];

int que1[N], hd1, tl1;
int que2[N], hd2, tl2;
int mn[N];
int ans[N];

int st1[LOGN][N], st2[LOGN][N], lg[N];

inline int query_min(int l, int r) {
    if(r < 0) return INF;
    l = max(l, 0ll), r = max(r, 0ll);
    int d = lg[r - l + 1];
    return min(st1[d][l], st1[d][r - (1 << d) + 1]);
}

inline int query_max(int l, int r) {
    r = min(r, n);
    int d = lg[r - l + 1];
    return max(st2[d][l], st2[d][r - (1 << d) + 1]);
}

signed main() {

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    
    for(int i = 1; i <= n; i++) st1[0][i] = st2[0][i] = s[i];
    for(int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
    for(int k = 1; k < LOGN; k++) {
        for(int i = 0; i + (1 << k) - 1 <= n; i++) {
            st1[k][i] = min(st1[k - 1][i], st1[k - 1][i + (1 << k - 1)]);
            st2[k][i] = max(st2[k - 1][i], st2[k - 1][i + (1 << k - 1)]);
        }
    }

    // for(int i = 1; i <= n; i++) cout << s[i] << ' '; cout << endl;

    cin >> q;
    while(q--) {
        cin >> L >> R;
        for(int i = 1; i <= n - L + 1; i++) s1[i] = query_max(i + L - 1, i + R - 1) - s[i - 1];
        for(int i = n - L + 2; i <= n; i++) s1[i] = -INF;
        hd1 = 1, tl1 = 0;
        for(int i = 1; i <= n; i++) {
            while(hd1 <= tl1 && s1[que1[tl1]] <= s1[i]) --tl1;
            while(hd1 <= tl1 && que1[hd1] < i - L + 1) ++hd1;
            que1[++tl1] = i;
            ans[i] = s1[que1[hd1]];
        }
        for(int i = R; i <= n; i++) s1[i] = -s[i - R];
        for(int i = 1; i < R; i++) s1[i] = -INF;
        hd1 = hd2 = 1, tl1 = tl2 = 0;
        int lim = R - L;
        if(lim)
        for(int i = n; i >= L; i--) {
            int tmp = s1[i];
            while(hd1 <= tl1 && s[i] >= s[que1[tl1]]) {
                tmp = max(tmp, mn[tl1]); --tl1;
            }
            while(hd2 <= tl2 && que2[tl2] < tl1) {
                // if(que1[que2[tl2]] == 19) cout << "haha " << i << ' ' << tl1 << ' ' << que1[tl1] << endl;
                --tl2;
            }
            if(hd1 > tl1) tl2 = hd2 - 1;
            que1[++tl1] = i; mn[tl1] = tmp;
            while(hd2 <= tl2 && s[que1[que2[tl2]]] + mn[que2[tl2]] <= s[que1[tl1]] + mn[tl1]) {
                // cout << "haha " << que2[tl2] << endl;
                // cout << "haha " << s[que1[que2[tl2]]] + mn[que2[tl2]] << ' ' << s[que1[tl1]] + mn[tl1] << endl;
                --tl2;
            }
            que2[++tl2] = tl1;
            while(hd1 <= tl1 && que1[hd1] > i + lim - 1) ++hd1;
            while(hd2 <= tl2 && que2[hd2] <= hd1) ++hd2;
            if(hd2 <= tl2) {
                gmax(ans[i], s[que1[que2[hd2]]] + mn[que2[hd2]]);
                // if(i == 12) {
                //     for(int i = tl1; i >= hd1; i--) cout << que1[i] << ' ' << mn[i] << ' ' << s[que1[i]] + mn[i] << "  ";
                //     cout << endl;
                //     for(int i = tl2; i >= hd2; i--) cout << que1[que2[i]] << ' ' << mn[que2[i]] << "  ";
                //     cout << endl;
                // }
                // if(i == 12) cout << "test: " << que2[hd2] << ' ' << que1[que2[hd2]] << endl;
            }
            // if(i == 12) cout << "test: " << que1[hd1] << ' ' << que1[hd1] - R << ' ' << i + lim - 1 - R << "  ",
            //     cout << query_min(que1[hd1] - R, i + lim - 1 - R) << endl;
            gmax(ans[i], s[que1[hd1]] - query_min(que1[hd1] - R, i + lim - 1 - R));
        }
        // for(int i = 1; i <= n; i++) cout << ans[i] << ' '; cout << endl;
        ull res = 0;
        for(ull i = 1; i <= n; i++) res ^= i * (ull)ans[i];
        cout << res << '\n';
    }

    return 0;
}