#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int MAXN = 1e5 + 5;
ll n, m, ans, s[MAXN];
struct candy{ll x, y;}c[MAXN];
bool cmp1(candy a, candy b){return a.x + a.y < b.x + b.y;}
bool cmp2(candy a, candy b){return a.x < b.x;}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> n >> m;
	ll minc = (ll)(0x3f3f3f3f3f3f3f3f);
	for(int i = 1; i <= n; i++){
		cin >> c[i].x >> c[i].y;
		minc = min(minc, c[i].x + c[i].y);
	}
	sort(c + 1, c + n + 1, cmp2);
	for(int i = 1; i <= n; i++)s[i] = s[i - 1] + c[i].x;
	for(int i = 1; i <= n; i++){
		ans = max(ans, i + (m - s[i]) / minc * 2);
	}
	ans = max(ans, m / minc * 2);
	cout << ans << endl;
	return 0;
}