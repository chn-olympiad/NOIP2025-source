#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5+5;
ll n,m;
struct candy{
	ll x;
	ll y;
	ll pos;
}q[N];
ll h = 2*1e9+5,wei;
ll ans;
bool cmp(candy x,candy y){
	return x.x < y.x;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(ll i=1;i <= n;i++){
		cin >> q[i].x >> q[i].y;
		q[i].pos = i;
		if(h > q[i].x+q[i].y){
			h = q[i].x+q[i].y;
			wei = i;
		}
	}
	sort(q+1,q+n+1,cmp);
	ll ch=1,s=0,sum=0;
	while(1){
		ll i=ch;
		for(;i <= n;i++){
			if(sum+q[i].x > h){
				break;
			}
			sum += q[i].x;
			s++;
		}
		ll tt = i;
		if(s < 2) break;
		if(sum+q[i].x > h) i--;
		for(;i >= ch;i--){
			ll t = q[i].x;
			q[i].x = q[i].y;
			q[i].y = t;
		}
		m -= sum;
		ans += s;
		s = 0;
		sum = 0;
		ch = tt;
	}
	ans += (m / h)*2;
	m -= h*(m / h);
	if(m == 0){
		cout << ans;
		return 0;
	}
	sort(q+1,q+n+1,cmp);
	while(m >= q[1].x){
		ans++;
		m -= q[1].x;
		ll t = q[1].x;
		q[1].x = q[1].y;
		q[1].y = t;
		sort(q+1,q+n+1,cmp);
	}
	cout << ans;
	return 0;
}
