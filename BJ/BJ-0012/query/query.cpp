#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5e4 + 5;
using ull = unsigned long long;
int a[MAXN], sum[MAXN];
class SparseTable{
private:
    const static int MAXK = 16;
    int log2_[MAXN];
    int n;
public:
    bool flag/*0: min, 1: max*/;
    int val[MAXN][MAXK];
    void init(int _n){
        n = _n;
        for (int i = 0; i <= n; i++){
            val[i][0] = sum[i];
        }
        log2_[1] = 0;
        for (int i = 2; i <= n + 1; i++){
            log2_[i] = log2_[i / 2] + 1;
        }
        for (int k = 1; k < MAXK; k++){
            for (int i = 0; i <= n - (1 << k) + 1; i++){
                if (flag ^ (val[i][k - 1] < val[i + (1 << k - 1)][k - 1])){
                    val[i][k] = val[i][k - 1];
                }else{
                    val[i][k] = val[i + (1 << k - 1)][k - 1];
                }
            }
        }
    }
    int query(int l, int r){
        l = max(0ll, l);
        r = min(r, n);
        if (l > r){
            if (flag){
                return -1e18;
            }else{
                return 1e18;
            }
        }
        int k = log2_[r - l + 1];
        if (flag ^ (val[l][k] < val[r - (1 << k) + 1][k])){
            return val[l][k];
        }else{
            return val[r - (1 << k) + 1][k];
        }
    }
}ST1, ST2;
int q1[MAXN], l1, r1; //i start
int q2[MAXN], l2, r2; //i end
int ans[MAXN];
int aaa[MAXN][33];
ull bbb[33][33];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    ST1.flag = 0, ST2.flag = 1;
    ST1.init(n);
    ST2.init(n);
    int q;
    cin >> q;
    if (n >= 3000 || q >= 50){
        for (int i = 1; i <= n; i++){
            for (int len = 1; len <= 32; len++){
                l1 = 1, r1 = 0;
                aaa[1][len] = sum[len];
                q1[++r1] = len;
                for (int i = 2; i <= n; i++){
                    if (i + len - 1 <= n){
                        while (l1 <= r1 && sum[i + len - 1] - sum[i - 1] >= sum[q1[r1]] - sum[q1[r1] - len]){
                            r1--;
                        }
                        q1[++r1] = i + len - 1;
                    }
                    while (l1 <= r1 && q1[l1] < i){
                        l1++;
                    }
                    aaa[i][len] = sum[q1[l1]] - sum[q1[l1] - len];
                }
            }
        }
        for (int l = 1; l <= 32; l++){
            for (int i = 1; i <= n; i++){
                ans[i] = -1e18;
            }
            for (int r = l; r <= 32; r++){
                for (int i = 1; i <= n; i++){
                    ans[i] = max(ans[i], aaa[i][r]);
                }
                bbb[l][r] = 0;
                for (int i = 1; i <= n; i++){
                    bbb[l][r] ^= (ull)i * (ull)ans[i];
                }
            }
        }
    }
    bool flagA = q <= 50 && n <= 3000;
    while (q--){
        int l, r;
        cin >> l >> r;
        if (flagA){
            for (int i = 1; i <= n; i++){
                ans[i] = -1e18;
                for (int j = 1; j <= i; j++){
                    ans[i] = max(ans[i], ST2.query(max(i, j + l - 1), j + r - 1) - sum[j - 1]);
                }
                // cout << ans[i] << ' ';
            }
            // cout << '\n';
        }else if (l == r){
            l1 = 1, r1 = 0;
            ans[1] = sum[r];
            q1[++r1] = r;
            for (int i = 2; i <= n; i++){
                if (i + r - 1 <= n){
                    while (l1 <= r1 && sum[i + r - 1] - sum[i - 1] >= sum[q1[r1]] - sum[q1[r1] - r]){
                        r1--;
                    }
                    q1[++r1] = i + r - 1;
                }
                while (l1 <= r1 && q1[l1] < i){
                    l1++;
                }
                ans[i] = sum[q1[l1]] - sum[q1[l1] - r];
            }
        }else if (r <= 32){
            cout << bbb[l][r] << '\n';
        }else{
            l1 = 1, r1 = 0, l2 = 1, r2 = 0;
            for (int i = 1; i <= n; i++){
                ans[i] = -1e18;
            }
            ans[1] = ST2.query(l, r);
            q1[++r1] = 1;
            for (int i = 1; i <= l; i++){
                while (l2 <= r2 && sum[i] - ST1.query(i - r, i - l) >= sum[q2[r2]] - ST1.query(q2[r2] - r, q2[r2] - l)){
                    r2--;
                }
                q2[++r2] = i;
            }
            for (int i = 2; i <= n; i++){
                while (l1 <= r1 && ST2.query(i + l - 1, i + r - 1) - sum[i - 1] >= ST2.query(q1[r1] + l - 1, q1[r1] + r - 1) - sum[q1[r1] - 1]){
                    r1--;
                }
                q1[++r1] = i;
                while (l1 <= r1 && q1[l1] < i - l + 1){
                    l1++;
                }
                if (i + l - 1 <= n){
                    while (l2 <= r2 && sum[i + l - 1] - ST1.query(i + l - r - 1, i - 1) >= sum[q2[r2]] - ST1.query(q2[r2] - r, q2[r2] - l)){
                        r2--;
                    }
                    q2[++r2] = i + l - 1;
                }
                while (l2 <= r2 && q2[l2] < i){
                    l2++;
                }
                if (l1 <= r1)
                    ans[i] = max(ans[i], ST2.query(q1[l1] + l - 1, q1[l1] + r - 1) - sum[q1[l1] - 1]);
                if (l2 <= r2)
                    ans[i] = max(ans[i], sum[q2[l2]] - ST1.query(q2[l2] - r, q2[l2] - l));
            }
        }
        ull res = 0;
        for (int i = 1; i <= n; i++){
            res ^= (ull)i * (ull)ans[i];
        }
        cout << res << '\n';
    }
    return 0;
}