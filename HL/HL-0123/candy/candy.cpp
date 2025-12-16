#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 1e18;
int n, m, x, y, res, d, f, idx;
priority_queue<pair<int, int> > p;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	d = INF;
	for(int i = 1; i <= n; i++){
		cin >> x >> y;
		d = min(d, x+y);
		p.push(make_pair(-x, -y));
	}
	while(1){
		int t = -p.top().first, s = -p.top().second;
		if(2*t < d && t <= m ){
			f = max(f, t);
			m -= t;
			res++;	
			p.pop();	
			p.push(make_pair(-s, -t));
		}else if(d <= m){
			res += m/d*2;
			m %= d;
		}else if(t <= m){
			m -= t;
			res++;
			f = max(f, t);
			p.pop();
			p.push(make_pair(-s, -t));
		}else break;
	}
	if(m+f >= d) res++;
	cout << res;
	return 0;
}