#include <cstring>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#include <functional>
#include <bitset>

namespace std {
    class Read {
        public:
        template<typename T>
        inline Read operator >> (T & x) {
            T sum = 0, opt = 1;
            char ch = getchar();
            while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();
            while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();
            x = sum * opt; return *this;
        }
    };
}
#define int long long
#define all(a) a.begin(), a.end()

using namespace std; Read fin;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int Mod = 998244353;

struct Node {
    int a, w, id;
    bool operator < (const Node & W) const {
        if (a * W.w == W.a * w) {
            if (a != W.a)
                return a > W.a;
            return id < W.id;
        }
        return a * W.w > W.a * w;
    }
};

int qpow(int a, int b) {
    a %= Mod;
    int res = 1;

    while(b) {
        if (b & 1) (res *= a) %= Mod;
        (a *= a) %= Mod;
        b >>= 1;
    }

    return res;
}

void solve1() {
    int n, m; fin >> n >> m;
    vector<Node> arr(n + 1);

    for (int i = 1; i <= n; i ++ ) {
        fin >> arr[i].a;
        arr[i].id = i;
    }


    vector<Node> backup = arr;

    int ans = 0;

    for (int S = 0; S < 1ll << n; S ++ ) {
        for (int i = 0; i < n; i ++ )
            if (S >> i & 1) {
                arr[i + 1].w = 2;
            } else {
                arr[i + 1].w = 1;
            }
        
        int t = m, res = 0, sum = 0;
        sort(1 + all(arr));
        for (int i = 1; i <= n; i ++ ) {
            if (m < arr[i].w) continue;
            sum += arr[i].a; m -= arr[i].w;
        }
        m = t;
        vector<int> dp(m + 1);

        for (int i = 1; i <= n; i ++ ) {
            for (int j = m; j >= arr[i].w; j -- ) {
                dp[j] = max(dp[j], dp[j - arr[i].w] + arr[i].a);
            }
            // for (int j = 0; j <= m; j ++ )
            //     cout << dp[j] << " ";
            // cout << endl;
        }
        res = dp[m];
        if (res == sum) ans ++ ;
        // cout << bitset<5>(S).to_string() << " " << res << " " << sum << " " << ans << endl;
        arr = backup;
    }

    cout << ans << endl;
}

void solve2() {
    int n, m; fin >> n >> m;
    
    vector<int> arr(n + 1);
    for (int i = 1; i <= n; i ++ )
        fin >> arr[i], (arr[i] *= 2);
    
    sort(1 + all(arr));
    
    int t = lower_bound(1 + all(arr), arr[n] / 2) - arr.begin() - 1;
    int res = qpow(2, t);
    // cout << res << endl;
    for (int i = 1; i <= t; i ++ )
        for (int j = i + 1; j <= t; j ++ )
            if (arr[i] + arr[j] > arr[n]) res -- ;
    
    res += qpow(2, n - 1);
    res %= Mod;

    cout << res << endl; 
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T; fin >> c >> T;

    while(T -- ) {
        if (c <= 5)
            solve1();
        else if (c >= 7 and c <= 9) {
            solve2();
        } else if (c == 18) {
            int n, m; fin >> n >> m;
            int res = qpow(2, n);
            cout << res << endl;
        }
    }
}

/*

1047422
1048531
1048544
1048494

528384
524320
524290
526336

*/