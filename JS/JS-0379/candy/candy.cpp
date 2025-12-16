#include <bits/stdc++.h>
#define fr first
#define sc second
#define mp make_pair

using namespace std;

const int MAXN = 1e5 + 10;
int n;
long long m, ans, qf;
long long x[MAXN], y[MAXN];
pair<long long, pair<int, int>> t[MAXN];
priority_queue<long long> q;

int main() {
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(false);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> x[i] >> y[i];
        t[i].fr = x[i] + y[i];
        t[i].sc.sc = i;
        t[i].sc.fr = x[i];
    }
    sort(t + 1, t + 1 + n);
    ans = 2ll * (m / t[1].fr);
    m %= t[1].fr;
    // cout << t[1].fr << endl;
    // cout << m << endl;
    for (int i = 1; i <= n; ++i) {
        //if (i == t[1].sc.sc) continue;
        q.push(-x[i]);
    }
    while(!q.empty() && m >= -q.top()) {
        m += q.top();
        q.pop();
        ans++;
    }
    //cout << m << endl;
    while (!q.empty()) {
        if (!qf) {
            qf = -q.top();
            q.pop();
        }
        else {
            //if (-q.top().fr >= t[1].sc.fr) break;
            if (qf - q.top() < t[1].fr) {
                m += (t[1].fr - qf + q.top());
                qf = 0;
                q.pop();
            }
            else break;
        }
    }
   // cout << m << endl;
    ans += 2ll * (m / t[1].fr);
    m %= t[1].fr;
    if (qf && m >= qf) {
        ans++;
        m -= qf;
    }
    while (!q.empty() && m >= -q.top()) {
        m += q.top();
        ans++;
        q.pop();
    }
    cout << ans << "\n";
    return 0;
}
/*
3 8
1 9
2 9
6 1

5 15
2 9
4 3
5 3
3 9
3 9

4 14
2 9
3 9
4 9
6 1
*/