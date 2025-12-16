// By Pr_159
// 159 & Sugar_Pigeon NOIP2025 RP++
#include <bits/stdc++.h>
using namespace std;
namespace GoChaseYourDream {
typedef long long LL;
typedef unsigned long long ULL;

const int INF = 0x3f3f3f3f;
const int MAXN = 5005;
const int MOD = 998244353;

int C, T, n, m, b[MAXN];

struct Candy {
    int a, id; double d;
    bool operator< (Candy &X) {
        if(d != X.d) return d > X.d;
        else if(a != X.a) return a > X.a;
        else return id < X.id;
    }
};

LL qpow(LL a, int b) {
    LL res = 1 % MOD, base = a;
    for(; b; b >>= 1) {
        if(b & 1) res = (res * base) % MOD;
        base = base * base % MOD;
    }
    return res % MOD;
}

int f[MAXN];
map<int, LL> mp;
vector<Candy> v;
void dfs(int st) {
    if(st == n + 1) {
        v.clear();
        for(int i = 1; i <= n; ++i) {
                cout << f[i] << ' ';
            v.push_back({b[i], i, b[i] / (1.0 * f[i])});
        }
        cout << '\n';
        sort(v.begin(), v.end());
        for(auto i : v) {
            cout << i.a << ' ' << i.id << ' ' << i.d << '\n';
        }
        LL res = 0; int tmp = m;
        for(auto i : v) {
            if(tmp < f[i.id]) break;
            res += i.a;
            tmp -= f[i.id];
            cout<<i.id<<' '<<f[i.id]<<'\n';
        }
        cout << res<< '\n';
        mp[res] = mp[res] + 1;
        return;
    }
    f[st] = 1; dfs(st + 1);
    f[st] = 2; dfs(st + 1);
    f[st] = 1;
}

int main() {
    cin >> C >> T;
    while(T--) {
        cin >> n >> m;
        for(int i = 1; i <= n; ++i) {
            cin >> b[i];
        }
        if(C <= 5) {
            memset(f, 0, sizeof(f));
            mp.clear();
            dfs(1);
            int mx = -INF;
            for(auto i : mp) {
                cout << i.first << ' ' << i.second << '\n';
                mx = max(i.first, mx);
            }
            cout << mp[mx] << '\n';
            continue;
        }
        if(C == 18) {
            cout << qpow(2, n - m) << '\n';
            continue;
        }
        /*
        if(m == 2) {
            sort(a + 1, a + n + 1);
            LL res = a[n];
            int cnt1 = 0;
            for(int i = n - 1; i; --i) {
                if(a[i] > a[n] / 2) ++cnt1;
                else break;
            }

        }
        */
    }
    return 0;
}
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    GoChaseYourDream::main();
    return 0;
}
