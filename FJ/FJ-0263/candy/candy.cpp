#include <iostream>
#include <cmath>
#include <cstdio>
#include <algorithm>
#define ll long long
using namespace std;
const ll N = 1e5 + 10;
ll n, m, ans, yjj;// yjj is the latest number that judge whether the answer adds one.
ll x[N], y[N];
ll resx, resy, z, w;// z/w = min/max(resx, resy)
double p[N], minn = 1e9;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		p[i] = (x[i] + y[i]) * 1.0 / 2;
		if(minn > p[i]) {
			minn = p[i];
			resx = x[i];
			resy = y[i];
		}else if(minn == p[i]) {
			if(resx > x[i]) {
				resx = x[i];
				resy = y[i];
			}
		}
	}
	z = min(resx, resy);
	w = max(resx, resy);
	sort(x + 1, x + n + 1);
	for(int i = 1; i <= n; ++i) {
		if(x[i] > minn) {
			yjj = x[i - 1];
			break;
		}else{
			if(m >= x[i]) {
				m -= x[i];
				ans++;
			}
			else return cout << ans << "\n", 0;
		}
	}
	if(resx <= z) swap(resx, resy);
	ans += m / (resx + resy) * 2;
	m %= resx + resy;
	if(yjj + m >= resx + resy) ans++, m = m + yjj - resx - resy;
	for(int i = 1; i <= n; ++i) {
		if(x[i] >= w) break;
		if(x[i] > minn) {
			if(m >= x[i]) {
				m -= x[i];
				ans++;
			}
			else return cout << ans << "\n", 0;
		} 
	}
	ans += m / resx;
	m %= resx;
	cout << ans << "\n";
	return 0;
}

