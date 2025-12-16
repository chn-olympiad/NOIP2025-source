/*


没写出来。



*/



#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5005, P = 998244353;
int ksm(int a, int n) {
    if(n == 0) return 1 % P;
    if(n == 1) return a % P;
    int d = ksm(a, n / 2);
    d = d * d % P;
    if(n & 1) d = d * a % P;
    return d;
}
int n, m;
int a[N];
struct Node {
    int val;
    int cost;
    Node(int a, int b) {
        val = a;
        cost = b;
    }
} ;
vector<Node> vec;
signed Main() {
    cin >> n >> m;
    int mia = 1e9;
    int maa = 0;
    for(int i = 1; i <= n; i ++) {
        cin >> a[i];
        mia = min(mia, a[i]);
        maa = max(maa, a[i]);
    }
    sort(a + 1, a + 1 + n, [](int a, int b) {
        return a > b;
    });
    int ans = ksm(2, n);
    if(m == 2) {                       // m = 2 的部分
        int b = a[1];
        for(int i = 2; i <= n; i ++) {
            if(a[i] * 2 <= b) break;
            for(int j = i + 1; j <= n; j ++) {
                if(a[i] + a[j] < b) {
                    ans -= ksm(2, n - j);
                    ans %= P;
                }
            }
        }
        for(int i = 2; i <= n; i ++) {
            if(a[i] * 2 <= b) break;
            ans --;
            ans %= P;
        }
    } else if(mia == maa) {                 // 特殊性质 A
        // Do nothing.
    } else if(m == n * 2 - 1) {             // m = 2n - 1 的部分
        // Do nothing.
    } else if(m == n * 2 - 2) {             // m = 2n - 2 的部分
        if(a[n] * 2 > a[n - 1]) {
            ans --;
        }
    } else {                                // 暴力部分
        for(int k = 0; k < (1ll << n); k ++) {
            vec.clear();
            for(int i = 1; i <= n; i ++) {
                if(((k >> (i - 1)) & 1) == 0) {
                    vec.push_back(Node(a[i], 1));
                } else {
                    vec.push_back(Node(a[i], 2));
                }
            }
            sort(vec.begin(), vec.end(), [](Node a, Node b) {
                if(a.val * 2 / a.cost == b.val * 2 / b.cost) {
                    return a.val > b.val;
                }
                return a.val * 2 / a.cost > b.val * 2 / b.cost;
            }) ;
            int mn = m;
            int last1 = 0;
            int sec1 = 0;
            int ub2 = 0;
            for(Node i : vec) {
                if(i.cost <= mn) {
                    mn -= i.cost;
                    if(i.cost == 1) {
                        sec1 = last1;
                        last1 = i.val;
                    }
                } else {
                    if(ub2 == 0 && i.cost == 2) {
                        ub2 = i.val;
                    }
                }
            }
            if(ub2 == 0) continue;
            if(mn == 1 && last1 > 0 && last1 < ub2) {
                ans --;
            } else if(mn == 0 && sec1 > 0 && last1 > 0 && sec1 + last1 < ub2) {
                ans --;
            }
            // 无法理解为什么答案会少 1
            // 看不出来哪里多减了 1
        }
    }
    cout << (ans % P + P) % P << "\n";
    return 0;
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t --) {
        Main();
    }
    // cerr << clock() * 1.0 / CLOCKS_PER_SEC << "\n";
    return 0;
}