#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 50010;

int n;
ll a[MAXN], sum[MAXN];
ll ans[MAXN], f[110][MAXN];
ll q[MAXN], head = 1, tail = 0;

void solve(int len, ll* arr) {
    head = 1, tail = 0;
    for (int i = 1; i <= n; i++) {
        while (head <= tail && q[head] + len - 1 < i) head++;
        if (i + len - 1 <= n) {
            while (head <= tail && sum[q[tail] + len - 1] - sum[q[tail] - 1] <= sum[i + len - 1] - sum[i - 1]) tail--;
            q[++tail] = i;
        }
        arr[i] = max(arr[i], sum[q[head] + len - 1] - sum[q[head] - 1]);
    }
}

ull calc() {
    ull res = 0;
    for (ull i = 1; i <= n; i++) {
        if (ans[i] >= 0) {
            res ^= i * ull(ans[i]);
        }
        else {
            ans[i] = -ans[i];
            res ^= i * (0ull - ull(ans[i]));
            ans[i] = -ans[i];
        }
    }
    return res;
}

ull an[110][110];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n && i <= 100; i++) solve(i, f[i]);
    int qq;
    cin >> qq;
    for (int i = 1; i <= 32 && i <= n; i++) {
        for (int j = 1; j <= n; j++) ans[j] = -0x3f3f3f3f3f3f3f3f;
        for (int j = i; j <= 32 && j <= n; j++) {
            solve(j, ans);
            an[i][j] = calc();
        }
    }
    while (qq--) {
        int l, r;
        cin >> l >> r;
        if (l == r) {
            for (int i = 1; i <= n; i++) ans[i] = -0x3f3f3f3f3f3f3f3f;
            solve(l, ans);
            cout << calc() << "\n";
            continue;
        }
        else if (r <= 32) {
            cout << an[l][r] << "\n";
            continue;
        }
        else 
        {
            for (int i = 1; i <= n; i++) ans[i] = -0x3f3f3f3f3f3f3f3f;
            for (int i = l; i <= r; i++) solve(i, ans);
            cout << calc() << "\n";
        }
    }
    return 0;
}