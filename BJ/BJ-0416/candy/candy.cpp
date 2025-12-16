#include<bits/stdc++.h>
using namespace std;
int n, mn = 0x7fffffff;
long long m, ans;
priority_queue<int, vector<int>, greater<int>> q;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> n >> m;
    for(int i = n; i; --i) {
        int x, y;
        cin >> x >> y;
        mn = min(mn, x + y);
        q.push(x);
    }
    int cnt = 0;
    ans = m / mn << 1;
    while(!q.empty()) {
        int aa = q.top();
        q.pop();
        if(aa > m) break;
        ++cnt, m -= aa;
        ans = max(ans, cnt + (m / mn << 1));
    }
    printf("%lld", ans);
    return 0;
}