#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
const int INF = 2e9+5;

int x[N];
int y[N];
int used[N];
struct Node{
	int id;
	int v;
};
bool cmp(Node &a, Node &b) {
	return a.v < b.v;
}
vector<Node> pot;//potential

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m; cin >> n >> m;
	int pr = INF;
	for (int i=1;i<=n;i++) {
		cin >> x[i] >> y[i];
		Node tmp; tmp.id = i; tmp.v = x[i];
//		if (x[i]<y[i]) pot.push_back(tmp);
		pot.push_back(tmp);
		pr = min(pr, x[i]+y[i]);
	}
	sort(pot.begin(), pot.end(), cmp);
	int ans = 0;
	for (int i=0;i+1<pot.size();i+=2) {
		if (pot[i].v+pot[i+1].v<pr && m>=pot[i].v+pot[i+1].v) {
			ans += 2;
			m -= (pot[i].v + pot[i+1].v);
			used[pot[i].id] = 1;
			used[pot[i+1].id] = 1;
		}else break;
	}
	ans += 2*(m/pr);
	m = m % pr;
	for (int i=1;i<=n;i++) {
		if (!used[i]) {
			if (m >= x[i]) {
				ans++;
				m-=x[i];
			}
		}
	}
	cout << ans << endl;
 	
	
	
	
	return 0;
}



