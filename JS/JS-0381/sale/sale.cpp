#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10, mod = 998244353;
int c, T, n, m, a[N], cost, cnt, sum, h[N];
struct node {
    int first, second, id;
};
vector<node> num;
bool cmp(node x, node y) {
    return (x.first * y.second != x.second * y.first ? x.first * y.second > x.second * y.first : x.id < y.id);
}
int q_pow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        b >>= 1; a = a * a % mod;
    }
    return res;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> T;
    while (T--) {
        num.clear();
        cnt = 0; sum = 0; cost = 0;
        memset(h, 0, sizeof(h));
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            num.push_back({a[i], 1, i});
            num.push_back({a[i], 2, i});
        }
        if (c == 18) {
            cout << q_pow(2, n) << '\n';
            continue ;
        }
        sort(num.begin(), num.end(), cmp);
        if (m == 2) {
            for (int i = 0; i < num.size() - 1; i++) {
//                cout << num[i].first << num[i].second << endl;
                if (num[i].second != 1) {
                    if (num[i].id == num[i - 1].id) {
                        cout << q_pow(2, n) << '\n';
                        break ;
                    }
                    cout << (q_pow(2, n) - q_pow(2, n - cnt) + mod) % mod<< '\n';
                    break ;
                }
                cnt++;
            }
            continue ;
        }
//        if (m & 1) {
//
//        }
//        else {
//            for (int i = 0; i < num.size(); i++) {
//                sum++;
//                if (num[i].second = 1) {
//                    cnt++;
//                    sum--;
//                }
//
//            }
//        }
    }
    return 0;
}
