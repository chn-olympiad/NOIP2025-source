#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 1;

struct Candy {
	float c;
	int i, j, n;
	
	bool operator < (Candy p) const {
		return c > p.c;
	}
};

int n, x[2][N], y[N];
float avg[N];
bool b[N];
long long m, ans;
priority_queue<Candy> pq;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; ++i){
		scanf("%d%d", &x[0][i], &x[1][i]);
		avg[i] = (x[0][i] + x[1][i]) / 2.0;
		pq.push(Candy{float(x[0][i]), i, 0, 1});
		pq.push(Candy{avg[i], i, 0, 2});
	}
	while (!pq.empty()) {
		Candy c = pq.top();
		if (c.j != b[c.i]) {
			pq.pop();
			continue;
		}
		if (m >= c.c * c.n){
			ans += c.n;
			m -= c.c * c.n;
			if (c.n == 1) {
				b[c.i] = !b[c.i];
				pq.pop();
				pq.push(Candy{float(x[1-c.j][c.i]), c.i, 1-c.j, 1});
				pq.push(Candy{avg[c.i], c.i, 1-c.j, 2});
			}
		}
		else pq.pop();
	}
	printf("%lld\n", ans);
//	freopen("candy6.ans", "r", stdin);
//	cin >> ans;
//	cout << "ans: " << ans << endl;
	return 0;
}


