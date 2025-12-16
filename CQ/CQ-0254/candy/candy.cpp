#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
typedef long long ll;
typedef pair<int, int> pi;
#define endl '\n'
#define ff(i, j, k) for(int i = j; i <= k; i ++)
int n, m;
pi a[N];
int dp[10010];
pi from[1010][10010];
struct node {
    double v;
    int type, id;
    bool operator < (const node& x) const {
        if (v == x.v) return type < x.type;
        return v < x.v;
    }
}b[N]; 

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    clock_t ___c = clock();
    cin >> n >> m;
    priority_queue<node> q;
    int mi = 2e9;
    ff(i, 1, n) {
        cin >> a[i].first >> a[i].second;
        mi = min(mi, a[i].first + a[i].second);
    }
    sort (a + 1, a + 1 + n);
    ll sum = 0, ans = 0;
    ff (i, 1, n) {
        sum += a[i].first;
        ans = max(ans, i + (m - sum) / mi * 2);
    }
    cout << ans;
    cerr << "----------------\nRUNTIME " << clock() - ___c << " MS" << endl;
    return 0;
}
// 加油
/*
感觉像贪心
*/
























/*
开考前整个活吧

Only your time passes by.

联赛前让我学会最大的东西其实是中午不吃饭
*/