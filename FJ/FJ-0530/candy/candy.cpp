#include<bits/stdc++.h>
#define ll long long
#define inf LLONG_MAX
using namespace std;
ll n, m, x[100000], y[100000], mindb = inf, ans, t, res;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	for(int i = 0; i < n; i++){
		cin >> x[i] >> y[i];
		mindb = min(mindb, x[i] + y[i]); 
	}
	sort(x, x + n);
	for(int i = 0; i < 1500; i++){//少拿i组 
		ans = 0;
		t = m;
		ans += max(0ll, (t / mindb - i) * 2);
		t -= ans / 2 * mindb;
		for(int j = 0; j < n && t >= x[j]; j++){
			ans++;
			t -= x[j];
		}
		res = max(res, ans);
	}
	cout << res << endl; 
	return (0 - 0);
}
//8:54 [80,100](?)pts
//随便乱搞了一个贪心……怎么大样历都过了？24min过T1，小伙伴都惊呆辣！ 希望大阳历和测试点是同一个代码写出来的 ，吃个巧克力。
//670355
