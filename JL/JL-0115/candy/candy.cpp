#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for(int i = (int)l; i <= (int)r; i++)
#define per(i, r, l) for(int i = (int)r; i >= (int)l; i--)
#define sz(s) (int)s.size()
#define PII pair<int, int>
const int N = 2e5 + 10;
int n;
ll m, ans;
bool b[N];
PII p[N];

bool cmp(const PII &x, const PII &y) {
    int s1 = x.first + x.second, s2 = y.first + y.second;
    if(s1 != s2) return s1 < s2;
    return x.first < y.first;
}

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    rep(i, 1, n)
        scanf("%d%d", &p[i].first, &p[i].second);
    sort(p + 1, p + n + 1, cmp);
    rep(i, 1, n) {
        int x = p[1].first + p[1].second;
        if(p[i].first <= x / 2)
            ans++, m -= p[i].first, b[i] = 1;
    }
    int x = p[1].first + p[1].second;
    ll res = m / x;
    ans += res * 2;
    m -= res * x;
    if(p[1].first <= x / 2 && m - p[1].first >= 0)
        ans++, m -= p[1].first;
    rep(i, 1, n)
        if(b[i])
            if((m + p[i].first) / x)
                ans++, m = m + p[i].first - x;
    printf("%lld\n", ans);
}
