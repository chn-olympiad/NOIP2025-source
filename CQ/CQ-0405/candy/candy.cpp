#include <bits/stdc++.h>
#define ll long long
#define whz pair<ll, ll>
#define fi first
#define sc second
using namespace std;
const int N = 100005;
const ll F = 1e18;
ll n, m, mn = F, sm, cnt;
bool fl;
whz a[N];
priority_queue<whz, vector<whz>, greater<whz> > q;

ll ans;
void sp(ll &wq, ll &qw) {ll z=wq;wq=qw;qw=z;}
void dfs(ll x, ll s) { //买了x个糖 花了s
	ans = ans>x?ans:x;
	for(int i=1; i<=n; i++) {
		if(s + a[i].fi <= m) {
			sp(a[i].fi, a[i].sc);
			dfs(x+1, s+a[i].sc);
			sp(a[i].fi, a[i].sc);
		}
	}
}

void tanx() {
	while(sm <= m) {
		int x=q.top().fi, y=q.top().sc;
		q.pop();
//		cout<<x<<' '<<y<<endl;
		if(sm+x <= m) {
			++cnt;
			sm += x;
			q.push({y, x});
		} else break;
	}
	printf("%lld\n", cnt);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i=1; i<=n; i++) {
		scanf("%lld%lld", &a[i].fi, &a[i].sc);
		q.push({a[i].fi, a[i].sc});
		if(!fl && a[i].fi != a[i].sc) {
			fl = 1;
			continue;
		}
		mn = mn<a[i].fi?mn:a[i].fi;
	}
//	if(n == 1 && m<=10) { //tc1
//		cnt = m/(a[1].fi+a[1].sc)*2;
//		m -= cnt*(a[1].fi+a[1].sc);
//		cnt += (m>a[1].fi);
//		printf("%lld\n", cnt);
//		return 0;
//	} 
	if(n<=10) { //tc2345
		dfs(0, 0);
		printf("%lld\n", ans);
		return 0;
	} 
	if(!fl) { //tc6 10 14
		printf("%lld\n", m/mn);
		return 0;
	}
	tanx(); //tanxin
	return 0;
}
