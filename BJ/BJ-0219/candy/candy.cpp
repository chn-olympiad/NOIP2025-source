#include <bits/stdc++.h>
using namespace std;
const long long inf = 2e18 + 5;
const int MAXN = 2e5 + 5;
long long m;
long long ans = 0;
int n;
long long min_cost = inf;
int min_id;
bool used[MAXN];
long long a[MAXN], b[MAXN];
vector<pair<long long, int>> canuse;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d %lld", &n, &m);
    for (int i = 1; i <= n; i++) {
        scanf("%lld %lld", &a[i], &b[i]);
        if (min_cost > a[i] + b[i] || (min_cost == (a[i] + b[i]) && b[min_id] < b[i])) {
            min_cost = a[i] + b[i];
            min_id = i;
        }
    }
    for (int i = 1; i <= n; i++) {
        if (i != min_id && a[i] <= (min_cost / 2)) {
            canuse.push_back(make_pair(a[i], i));
        }
    }
    sort(canuse.begin(), canuse.end());
    int len = canuse.size();
    for (int i = 0; i < len; i += 2) {
        if (i + 1 >= len) break;
        long long temp = canuse[i].first + canuse[i + 1].first;
        if (m >= temp) {
            m -= temp;
            ans += 2;
            used[canuse[i].second] = true;
            used[canuse[i + 1].second] = true;
        }
    }
    canuse.clear();
    ans += (m / min_cost) * 2;
    m = m % min_cost;
    for (int i = 1; i <= n; i++) {
        if (used[i] == false) {
            canuse.push_back(make_pair(a[i], i));
        }
    }
    sort(canuse.begin(), canuse.end());
    for (auto temp : canuse) {
        if (m >= temp.first) {
            ans++;
            m -= temp.first;
        } else {
            break;
        }
    }
    printf("%lld", ans);
    return 0;
}