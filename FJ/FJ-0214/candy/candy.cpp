#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
	int cnt = 0, sign = 1;
	char c = getchar();
	while(!isdigit(c)){
		if(c == '-')	sign = -1;
		c = getchar();
	}
	while(isdigit(c)){
		cnt = (cnt << 1) + (cnt << 3) + (c ^ 48);
		c = getchar();
	}
	return cnt * sign;
}
const int N = 1e5 + 10;
struct node{
	ll x, y;
}a[N];
ll n, m;
priority_queue <node> q;
bool operator < (const node& a, const node& b){
	return a.x > b.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1; i <= n; i++){
		a[i] = {read(), read()};
	}
	sort(a + 1, a + n + 1, [](node q, node p){
		return q.x + q.y < p.x + p.y;
	});
	ll ans = 0;
//	printf("%lld %d\n", a[1].x, a[1].y);
	int cnt = (m / (a[1].x + a[1].y)), k = 1;
	m -= cnt * (a[1].x + a[1].y);
	ans += (cnt << 1);
	for(int i = 2; i <= n; i++){
		q.push(a[i]);
	}
	do{
		auto tp = q.top();
		q.pop();
		if(tp.x >= m && tp.x >= a[1].x)	break;
		if(tp.x <= m){
			ans++;
			m -= tp.x;
		}else{
			if(tp.x < a[1].x){
				m += a[1].x;
				m -= tp.x;
				swap(a[1].x, a[1].y);
				swap(tp.x, tp.y);
				q.push(tp);
			}
		}
	}while(1);
	if(m >= (a[1].y))	ans++;
	printf("%lld", ans);
	return 0;
}
