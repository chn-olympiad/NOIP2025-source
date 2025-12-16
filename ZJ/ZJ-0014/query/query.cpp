#include <bits/stdc++.h>
#define int long long
#define For(i, x, y) for (int i = (x); i <= (y); i++)
#define rep(i, x, y) for (int i = (x); i >= (y); i--)
#define vi vector<int>
#define pb emplace_back
using namespace std;
const int N = 5e4 + 5, INF = 1e18;
int n, q;
int a[N], L[N], R[N], s[N];
int ans[N], coef[N][33];
#define ull unsigned long long
ull calc() {
    ull res = 0;
    For (i, 1, n) {
        res ^= ((ull)(ans[i]) * (ull)(i));
    }
    return res;
}
int qu[N], l, r;
void work(int x) {
    l = 1; r = 0;
    For (i, 1, n) {
        while (l <= r && qu[l] + x - 1 < i) l++;
        if (i + x - 1 <= n) {
            while (l <= r && s[i + x - 1] - s[i - 1] > s[qu[r] + x - 1] - s[qu[r] - 1]) r--;
            qu[++r] = i;
        }
        ans[i] = s[qu[l] + x - 1] - s[qu[l] - 1];
    }
    return;
}
void cmax(int &x, int y) {
    x = max(x, y);
    return;
}
int szh[3005][3005];
void Main() {
    cin >> n;
    For (i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> q;
    bool flag1 = 1, flag2 = 1;
    For (i, 1, q) {
        cin >> L[i] >> R[i];
        flag1 &= (L[i] == R[i]);
        flag2 &= (R[i] <= 32);
    }
    if (flag1) {
        For (i, 1, q) {
            work(L[i]);
            cout << calc() << '\n';
        }
        return;
    }
    if (flag2) {
        For (i, 1, 32) {
            work(i);
            For (j, 1, n) coef[j][i] = ans[j];
        }
        For (_, 1, q) {
            For (i, 1, n) {
                ans[i] = -INF;
                For (j, L[_], R[_]) cmax(ans[i], coef[i][j]);
            }
            cout << calc() << '\n';
        }
        return;
    }
    For (i, 1, n) {
        work(i);
        For (j, 1, n) szh[j][i] = ans[j];
    }
    For (_, 1, q) {
        For (i, 1, n) {
            ans[i] = -INF;
            For (j, L[_], R[_]) cmax(ans[i], szh[i][j]);
        }
        cout << calc() << '\n';
    }   
    return;
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T = 1;
    while (T--) Main();
    return 0;
}