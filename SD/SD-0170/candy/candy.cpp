#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
//struct candy{
//	int ppos;
//	ll val;
//	bool operator<(const candy &x) const{
//		return val < x.val;
//	}
//};
struct pp{
	ll x;
	ll y;
	ll sum;
	int pos;
	bool operator<(const pp &xx) const{
		if(sum == xx.sum) return x < xx.x;
		return sum < xx.sum;
		
	}
}a[N];
int n;ll m;
ll b[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x+a[i].y;
		a[i].pos = i;
	} 
	sort(a+1,a+n+1);
	ll ans = 0;
	for(int i = 1;i <= n;i++){
		b[i] = a[i].x;
	}
	sort(b+1,b+n+1);
	b[n+1] = 1e12;
	int i = 1;
	for(;i <= n+1;i++){
		if(b[i] + b[i-1] >= a[1].sum){
			m += b[i-1];
			ans--;
			i--;
			break;
		}
		if(m < b[i]) break;
		m -= b[i];
		ans++;
	}
	ans += m/a[1].sum*2;
	m %= a[1].sum;
	if(m >= b[i]) ans++;
	cout << ans;
	return 0;
}

