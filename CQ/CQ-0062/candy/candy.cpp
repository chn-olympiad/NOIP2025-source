#include <bits/stdc++.h>
int main() {
    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    long long m;
    std::cin >> n >> m;
    std::vector<std::pair<int, int>> a(n);
    for (int i = 0; i < n; i++)
        std::cin >> a[i].first >> a[i].second;
    int s = std::numeric_limits<int>::max();
    for (int i = 0; i < n; i++)
        s = std::min(s, a[i].first + a[i].second);
    long long ans = 0, res = m / s * 2;
    std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>, std::greater<std::pair<int, int>>> q;
    std::vector<bool> c(n);
    for (int i = 0; i < n; i++)
        q.emplace(a[i].first, i);
    while (true) {
        auto x = q.top();
        q.pop();
        if (x.first > m)
            break;
        ans += 1;
        m -= x.first;
        res = std::max(res, ans + m / s * 2);
        if (c[x.second])
            break;
        c[x.second] = !c[x.second];
        q.emplace(c[x.second] ? a[x.second].second : a[x.second].first, x.second);
    }
    std::cout << res << '\n';
    return 0;
}