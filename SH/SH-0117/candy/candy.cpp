/*
#include <bits/stdc++.h>
//desktop ver
//明显是完全背包
//拿到了10pts,然后呢？
using namespace std;
typedef long long ll;
constexpr int N = 100005;
int c[N], dp[N];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    ll m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> c[i] >> c[i];
    }/*
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j + c[i] <= m; j++) {
            dp[j] = max(dp[j - c[i]] + 1, dp[j]);
        }
    }
    int ans = 0;
    for(int i = 0; i <= m; i++) {
        ans = max(ans, dp[i]);
    }
    cout << ans << endl;

    sort(c + 1, c + 1 + n);
    cout << m / c[1] << endl;
    return 0;
}
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N = 100005;
int c1[N], c2[N], ct[N];
struct cd {
    int c1, c2;
    cd(int c1, int c2) {
        this->c1 = c1, this->c2 = c2;
    };
};
bool cmp(cd a, cd b) {
    return a.c1 < b.c1;
}
vector<cd> dt;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, ans = 0;
    ll m;
    cin >> n >> m;
    int ctmin = numeric_limits<int>::max(), ctid = 0;
    for(int i = 1; i <= n; i++) {
        cin >> c1[i] >> c2[i];
        dt.emplace_back(c1[i], c2[i]);
        ct[i] = c1[i] + c2[i];
        if(ctmin > ct[i]) ctid = i;
        ctmin = min(ctmin, ct[i]);
    }
    for(auto &p : dt) {
        if(p.c1 <= (ctmin / 2)) {
            ans++;
            m -= p.c1;
            int tmp = p.c1;
            p.c1 = p.c2;
            p.c2 = tmp;
        }
    }
    ans += m / ctmin * 2;
    m %= ctmin;
    sort(dt.begin(), dt.end(), cmp);
    for(auto &p : dt) {
        if(m - p.c1 >= 0) {
            ans++;
            m -= p.c1;
            int tmp = p.c1;
            p.c1 = p.c2;
            p.c2 = tmp;
        }
    }
    sort(dt.begin(), dt.end(), cmp);
    for(auto &p : dt) {
        if(m - p.c1 >= 0) {
            ans++;
            m -= p.c1;
            int tmp = p.c1;
            p.c1 = p.c2;
            p.c2 = tmp;
        }
    }
    cout << ans << endl;
    return 0;
}




