#include <bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const int maxn = 3005, inf = 1e9;

bool mst;

int n, q, a[maxn], st[maxn][12][maxn], lg[maxn], sum[maxn];


bool med;

int query(int len, int l, int r){
    int k = lg[r - l + 1];
    return max(st[len][k][l], st[len][k][r - (1 << k) + 1]);
}

int solve(int p, int L, int R){
    int ret = -inf;
    for(int len = L; len <= R; len++){
        int l = max(1, p - len + 1);
        int r = min(n - len + 1, p);
        ret = max(ret, query(len, l, r));
    }
    return ret;
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }

    for(int i = 2; i <= n; i++) lg[i] = lg[i / 2] + 1;
    for(int len = 1; len <= n; len++){
        int m = n - len + 1;
        for(int i = 1; i <= m; i++) st[len][0][i] = sum[i + len - 1] - sum[i - 1];
        for(int j = 1; j <= lg[m]; j++){
            for(int i = 1; i + (1 << j) - 1 <= m; i++){
                st[len][j][i] = max(st[len][j - 1][i], st[len][j - 1][i + (1 << (j - 1))]);
            }
        }
    }

    cin >> q;
    for(int t = 1, L, R; t <= q; t++){
        cin >> L >> R;
        ull res = 0;
        for(int i = 1; i <= n; i++) res ^= 1ull * i * solve(i, L, R);
        cout << res << '\n';
    }

    return 0;
}