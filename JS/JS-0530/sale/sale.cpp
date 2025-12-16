/*#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int Maxn = 1e5 + 7;
const int Mod = 998244353;

ll a[Maxn];
int t1[Maxn], t2[Maxn];
ll C[2005][2005];


ll bin_pow(ll base, ll p) {
    ll res = 1;
    while (p) {
        if (p & 1) {
            res = (res * base) % Mod;;
        }
        base = (base * base) % Mod;
        p >>= 1;
    }
    return res;
}

struct Node {
    double cu;
    int s;
    int id;
} node[Maxn];

bool cmp(Node a, Node b) {
    return a.cu > b.cu;//
}

ll check(int n, int z) {
    int a1 = t1[n];
    int a2 = t2[n];
    ll sum = 0;
    for (int j = 0; 2 * j < z; j++) {
        int k = z - j;
        if (k > a1) break;
        else sum = (sum + C[a1][k] * C[a2][j]) % Mod;
    }
    return sum;
}

int main() {
    cin.tie(0);
    cout.tie(0);
    //  ios::sync_with_stdio(false);

    C[1][1] = 1;
    C[0][0] = 1;
    for (int i = 1; i < 2000; i++) {
        C[i][0] = 1;
    }
    for (int i = 2; i < 2000; i++) {
        for (int j = 1; j <= i; j++) {
            C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % Mod;
        }
    }

    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, m;
        memset(t1, 0, sizeof t1);
        memset(t2, 0, sizeof t2);
        cin >> n >> m;
        bool flag = true;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            node[i] = {a[i], 1, i};
            node[n + i] = {1.0 * a[i] / 2, 2, i};
        }
        //A
        for (int i = 1; i < n; i++) {
            if (a[i] != a[i + 1]) {
                flag = false;
                break;
            }
        }
        if (flag || m == 1) {
            cout << bin_pow(2, n) << "\n";
            continue;
        }
        //
        ll sum = bin_pow(2, n);
        int N = 2 * n;
        sort(node + 1, node + N + 1, cmp);
        for (int i = 1; i <= N; i++) {
            t1[i] = t1[i - 1];
            t2[i] = t2[i - 1];
            if (node[i].s == 1) t1[i]++;
            else t2[i]++;
        }
        ll er = 0;
        int z = m - 2;
        for (int i = 1; i < N; i++) {
            if (node[i].s == 1) {
                int k = check(i - 1, z);
                int w = 0;
                for (int j = i + 1; j <= N; j++) {
                    if (node[j].s == 2 && a[node[i].id] < a[node[j].id]) w++;
                }
                if (i == 2) cout << k << " " << w << endl << endl;
                er = (er + k * w) % Mod;
            }
        }
        cout << sum - er << "\n";
    }

    return 0;
}*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int Maxn = 1e5 + 7;
const int Mod = 998244353;

ll a[Maxn];
int t1[Maxn], t2[Maxn];


ll bin_pow(ll base, ll p) {
    ll res = 1;
    while (p) {
        if (p & 1) {
            res = (res * base) % Mod;;
        }
        base = (base * base) % Mod;
        p >>= 1;
    }
    return res;
}

struct Node {
    double cu;
    int s;
    int id;
} node[Maxn];

bool cmp(Node x, Node y) {
    if (x.cu == y.cu) {
        return a[x.id] > a[y.id];
    } else
        return x.cu > y.cu;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        bool flag = true;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        //A
        for (int i = 1; i < n; i++) {
            if (a[i] != a[i + 1]) {
                flag = false;
                break;
            }
        }
        if (flag || m == 1) {
            cout << bin_pow(2, n) << "\n";
            continue;
        }
        //
        ll sum = bin_pow(2, n);
        for (ll i = 0; i <= bin_pow(2, n) - 1; i++) {
            int T = m;
            ll z = i;
            for (int j = 0; j < n; j++) {
                if (z & 1)
                    node[j + 1] = {1.0 * a[j + 1] / 2, 2, j + 1};
                else node[j + 1] = {1.0 * a[j + 1], 1, j + 1};
                z >>= 1;
            }
            sort(node + 1, node + n + 1, cmp);
            for (int i = 1; i <= n; i++) {
                if (T == 1 && i > 1 && node[i].s == 2 && node[i - 1].s == 1 && a[node[i - 1].id] < a[node[i].id]) {
                    sum--;
                    break;
                }
                T -= node[i].s;
                if (T < 0) break;
            }
        }
        cout << sum << "\n";
    }

    return 0;
}
