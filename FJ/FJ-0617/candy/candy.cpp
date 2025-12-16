#include<bits/stdc++.h>
using namespace std;
#define int long long 
typedef pair<int, int> pii;
#define st first
#define nd second
const int N = 1e5+5;
int n, ms, cnt, m, x[N], y[N], lm;
bool flagA, b[N];//!b[i]，x[i]在队列中 
//特殊性质A
priority_queue<pii, vector<pii>, greater<pii> >q;
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i = 1; i <= n; i++){
		scanf("%d%d", &x[i], &y[i]);
		if(x[i] != y[i]) flagA = 1;
		if(x[i] + y[i] < x[ms] + y[ms] || !ms) ms = i;
		q.push({x[i], i});
	}
	if(!flagA){
		printf("%lld\n", m / q.top().st);
		return 0;
	}
	while(!q.empty()){
		pii u = q.top();
		q.pop();
		if(b[u.nd]){
			if(m + x[u.nd] >= x[ms] + y[ms]){
				cnt++;
				m = m + x[u.nd] - x[ms] - y[ms];//撤销 
				q.push({x[u.nd], u.nd});
				b[u.nd] = 0;
				if(b[ms]){
					q.push({x[ms], ms});
					b[ms] = 0;
				} 
			}
			else if(m < u.st){
				if(m + x[lm] >= x[ms] + y[ms])
					cnt++;
				printf("%lld\n", cnt);
				return 0;
			}
			continue;
		}
		if(m < u.st){
			printf("%lld\n", cnt);
			return 0;
		}
		m -= u.st;
		if(u.st > lm) lm = u.st;
		b[u.nd] = 1;
		q.push({y[u.nd], u.nd});
		cnt++;
	}
	return 0;
} 
