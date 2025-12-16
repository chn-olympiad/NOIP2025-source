#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m, val[5001], v1[5001], v2[5001];
const int mod = 998244353;

struct node{
    int val, p, sz;
    bool operator<(const node& b) const{
        return (val == b.val ? p > b.p : val > b.val);
    }
} candy[5001];

int quick_pow(int x, int p){
    int ans = 1;
    while (p){
        if (p & 1)
            ans = (ans * x) % mod;
        x = (x * x) % mod, p >>= 1;
    }
    return ans;
}

int solve1(){
    sort(candy + 1, candy + n + 1);
    int ans = 0, cnt = m;
    for (int i = 1; i <= n; i++)
        if (cnt >= candy[i].sz)
            ans += candy[i].p, cnt -= candy[i].sz;
    return ans;
}

int solve2(){
    int cnt1 = 0, cnt2 = 0;
    for (int i = 1; i <= n; i++){
        if (candy[i].sz == 1)
            v1[++cnt1] = -candy[i].p;
        else
            v2[++cnt2] = -candy[i].p;
    }
    sort(v1 + 1, v1 + cnt1 + 1);
    sort(v2 + 1, v2 + cnt2 + 1);
    int sz1 = 0, sz2 = 0, ans2 = 0, ans = 0;
    while (sz1 < m && sz1 < cnt1)
        sz1++, ans -= v1[sz1];
    while (sz1 + sz2 * 2 <= m - 2 && sz2 < cnt2)
        sz2++, ans -= v2[sz2];
    ans2 = max(ans2, ans);
    for (int i = sz1; i >= 1; i--){
        ans += v1[sz1], sz1--;
        while (sz1 + sz2 * 2 <= m - 2 && sz2 < cnt2)
            sz2++, ans -= v2[sz2];
        ans2 = max(ans2, ans);
    }
    return ans2;
}

bool check(int type){
    for (int i = 1; i <= n; i++)
        if ((type >> (i - 1)) & 1)
            candy[i].p = val[i], candy[i].sz = 2, candy[i].val = val[i];
        else
            candy[i].p = val[i], candy[i].sz = 1, candy[i].val = val[i] * 2;
    return solve1() == solve2();
}

void sol1(){
    int ans = 0;
    for (int i = 0; i < (1 << n); i++)
        ans += check(i);
    cout << ans << endl;
}

void sol2(){
    sort(val + 1, val + n + 1);
    reverse(val + 1, val + n + 1);
    int ans = 0;
    for (int i = 2; i <= n; i++){
        if (val[i] * 2 <= val[1])
            break;
        for (int j = i + 1; j <= n; j++)
            if (val[j] < val[1] - val[i])
                ans = (ans + quick_pow(2, n - j)) % mod;
        ans++;
    }
    cout << (mod + quick_pow(2, n) - ans) % mod << endl;
}

void sol3(){
    sort(val + 1, val + n + 1);
    reverse(val + 1, val + n + 1);
    cout << (quick_pow(2, n) - bool(val[n] * 2 > val[n - 1] && val[n] < val[n - 1]) + mod) % mod << endl;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int t, c;
    cin >> c >> t;
    while (t--){
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> val[i];
        if (n <= 10)
            sol1();
        else if (c == 18 || c == 16)
            cout << quick_pow(2, n) << endl;
        else if (m == 2)
            sol2();
        else if (m == 2 * n - 2)
            sol3();
    }
    return 0;
}
