#include<cstdio>
#include<iostream>
#include<algorithm>
typedef long long ll;
using namespace std;
namespace furina{
	const int N = 1e5;
	const ll inf = 0x7fffffffffffffff >> 1;
	
	int n;
	ll m, mn = inf;
	
	struct node{
		ll x, y, z;
	} a[N + 10];
	
	int main(){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i].x >> a[i].y;
			a[i].z = a[i].x + a[i].y;
			mn = min(mn, a[i].z);
		}
		ll fnn = m / mn, ans = 0;
		m -= fnn * mn;
		sort(a + 1, a + n + 1, [&](const node &x, const node &y){
			return x.x < y.x;
		});
		for(int i = 1; i <= n; i++){
			if(m >= a[i].x)
				m -= a[i].x, ans++;
			else if(i < n && a[i].x + a[i + 1].x < mn && fnn)
				m += mn, m -= a[i].x + a[i + 1].x, fnn--, ans += 2, i++;
		}
		
		cout << (fnn << 1) + ans << '\n';
		return 0;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	furina::main();
//	while(1);
	return 0;
}
