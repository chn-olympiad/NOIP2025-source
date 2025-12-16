#include <bits/stdc++.h>
using namespace std;
using ll = long long;
static const size_t MAXN = 1e5 + 10;
pair<int, int> cost[MAXN];
ll N, M;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> N >> M;
	for (int i = 1; i <= N; i++)
		cin >> cost[i].first >> cost[i].second;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	for (int i = 1; i <= N; i++) pq.push(cost[i]);
	ll cnt = 0;
	while (M - pq.top().first >= 0) {
		auto p = pq.top(); pq.pop();
		M -= p.first, cnt++;
		pq.push({p.second, p.first});
	}
	cout << cnt << "\n";
	return 0;
} 
