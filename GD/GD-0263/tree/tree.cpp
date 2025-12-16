#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define pii pair<int, int>
#define pll pair<ll, ll>
#define lowbit(x) ((x)&(-(x)))
using namespace std;
const int N = 8010;

int T, n, m, p[N];

int a[10], f[10], lg[N], ans;
int get(int x){
	return lg[lowbit(x + 1)];
}
void srh(int k){
	if (k == n + 1){
		for (int j = 1; j <= n; j++)
			f[j] = (1 << a[j]);
		int res = 0;
		for (int j = n; j >= 1; j--){
			f[p[j]] |= f[j];
			res += get(f[j]);
		}
		ans = max(ans, res);
		return ;
	}
	for (int i = 0; i < n; i++)
		a[k] = i, srh(k + 1);
}
void solve1(){
	ans = 0, srh(1);
	printf("%d\n", ans);
}
void solve(){
	scanf("%d %d", &n, &m);
	for (int i = 2; i <= n; i++)
		scanf("%d", &p[i]);
	solve1();
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	for (int i = 0, j = 1; i <= 7; i++, j *= 2)
		lg[j] = i;
	
	scanf("%d", &T);
	for (int it = 1; it <= T; it++)
		solve();
	return 0;
}
