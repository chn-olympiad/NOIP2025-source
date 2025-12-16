#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int min_(int aa, int bb){
	return aa < bb ? aa : bb;
}
inline int max_(int aa, int bb){
	return aa > bb ? aa : bb;
}
inline int abs_(int aa){
	return aa > 0 ? aa : -aa;
}
int cnt;
inline int pow_(int aa, int bb, int cc){
	cnt = 1;
	while(bb){
		if(bb & 1) cnt = cnt * aa % cc;
		aa = aa * aa % cc;
		bb >>= 1;
	}
	return cnt;
}
const int N = 1e5 + 5, M = 1e4 + 5;
int n, nn, m, x, y, xx[N];
int minn = 1e18, ans;
int dp[M], anss, anss2;
struct node{
	int v, w;
} g1[N], g2[N];
inline int solve1(){
	anss = 0;
	for(int i = 1; i <= n; i++) for(int j = g1[i].v; j <= m; j++) dp[j] = max_(dp[j], dp[j - g1[i].v] + g1[i].w);
	for(int i = 1; i <= n; i++) for(int j = m; j >= g2[i].v; j--) dp[j] = max_(dp[j], dp[j - g2[i].v] + g2[i].w);
	for(int i = 1; i <= m; i++) anss = max_(anss, dp[i]);
	return anss;
}
inline int solve2(){
	anss = 0;
	anss2 = m / minn * 2;
	m %= minn;
	for(int i = 1; i <= n; ){
		if(xx[i] + xx[i + 1] < minn && i != n && i != nn){
			m += (minn - (xx[i] + xx[i + 1]));
			xx[++n] = minn;
			xx[++n] = 0;
		}
		else{
			if(m - xx[i] >= 0 && i < nn){
				m -= xx[i];
				anss++;
			}else break;
			if(m - xx[i + 1] >= 0 && i < nn){
				m -= xx[i + 1];
				anss++;
			}else break;
		}
		if(i == n) i++;
		else i += 2;
	}
	return anss + anss2;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;
	nn = n;
	for(int i = 1; i <= n; i++){
		cin >> x >> y;
		g1[i] = {x + y, 2};
		g2[i] = {x, 1};
		minn = min_(minn, x + y);
		xx[i] = x;
	}
	sort(xx + 1, xx + n + 1);
	if(m <= 10000) ans = solve1();
	else ans = solve2();
	cout << ans;
	return 0;
}
