#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5005;
bool found;
int c, t, n, m, ans;

struct Candy{
	long long a, p;
	double xjb;
	bool operator < (const Candy &o) const{
		if (xjb == o.xjb)
			return a > o.a;
		return xjb > o.xjb;
	}
}candy[MAXN], temp[MAXN];

void dfs(int x, int tot, long long contri, long long last){
	if (x == n + 1){
		if (contri > last)
			found = true;
		return;
	}
	dfs(x + 1, tot, contri, last);
	if (found)
		return;
	if (tot + candy[x].p <= m)
		dfs(x + 1, tot + candy[x].p, contri + candy[x].a, last);
}

void permu(int x){
	if (x == n + 1){
		for (int i = 1; i <= n; ++i)
			temp[i] = candy[i];
		for (int i = 1; i <= n; ++i)
			candy[i].xjb = (double)candy[i].a / (double)candy[i].p;
		sort(candy + 1, candy + 1 + n);
		long long res = 0;
		int tot = m;
		for (int i = 1; i <= n; ++i){
			if (tot == 0)
				break;
			if (tot >= candy[i].p){
				tot -= candy[i].p;
				res += candy[i].a;
			}	
		}
		found = false;
		dfs(1, 0, 0, res);
		if (!found)
			++ans;
		for (int i = 1; i <= n; ++i)
			candy[i] = temp[i];
		return;
	}
	candy[x].p = 1;
	permu(x + 1);
	candy[x].p = 2;
	permu(x + 1);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			cin >> candy[i].a;
		ans = 0;
		permu(1);
		cout << ans << "\n";
	}
	return 0; 
}

