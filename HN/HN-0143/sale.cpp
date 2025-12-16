#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
inline void pre() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    return ;
}
namespace VAL {
    int t;
    int n, m, res;
    int f[5005];
    int c[5005];
    int idx[5005];//表示第 i 个物品 作为重量为 2 的物品时候的索引
    struct node {
        int val, op;
    }a[5005];
    bool cmp(node x, node y) {
        return x.val > y.val;
    }
}
using namespace VAL;
namespace SOL {
    inline void pre() {
        for(int i = 1; i <= n; i ++)
            c[i] = (c[i - 1] * 2) % mod;
        for(int i = 1; i <= n; i ++)
            a[i].op = i;
        return ;
    }
    inline bool check(int idx, int i) {
        return a[idx].val * 2 > a[i].val;
    }
    inline int C(int sum, int cho) {
        int s[sum + 5];
        s[1] = sum;
        for(int i = 2; i <= sum; i ++)
            s[i] = s[i - 1] - 1;
        for(int i = 2; i <= cho; i ++)
            for(int j = 1; j <= sum; j ++)
                if(s[j] % i == 0) {
                    s[j] /= i;
                    break;
                }
        int ans = 1;
        for(int i = 1; i <= sum; i ++)
            ans = (ans * s[i]) % mod;
        return ans;
    }
    inline void solve() {
        c[0] = 1;
        cin >> n >> m;
        SOL::pre();
        for(int i = 1; i <= n; i ++)
            cin >> a[i].val;
        if(m == 1) {
            cout << c[n] % mod << "\n";
            return ;
        }
        sort(a + 1, a + 1 + n, cmp);
        for(int i = 1; i <= n; i ++) {
            int lt = -1, rt = n + 1;
            while(lt + 1 < rt) {
                int mid = lt + rt >> 1;
                if(check(mid, i))  lt = mid;
                else    rt = mid;
            }
            idx[i] = lt;
        }
        for(int i = 1; i <= min(n, m); i ++) {
            int cnt = m + 1 - idx[i];//需要的重量为 2 的物品个数
            int lst = n - idx[i];//剩余
            if(cnt >= idx[i] || a[idx[i]].val >= a[i].val)    continue;
            f[i] = c[lst] * C(i, cnt) % mod;
        }
        for(int i = 1; i <= n; i ++)
            res = (res + f[i]) % mod;
        cout << (c[n] + mod - res) % mod << "\n";
        return ;
    }
}
signed main() {
    pre();
    cin >> t >> t;
    while(t --)
        SOL::solve();
    return 0;
}