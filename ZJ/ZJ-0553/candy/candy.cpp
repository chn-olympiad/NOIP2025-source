#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, ans;
struct node{
	int c, d;
}a[100005];
void dfs(int x, int p, int cnt, int sum){
	if (sum > m)  return ;
	if (x > n){
		ans = max(ans, cnt);
		return ;
	}
	if (p%2 == 0)  dfs(x, p+1, cnt+1, sum+a[x].c);
	else if (p%2 == 1)  dfs(x, p+1, cnt+1, sum+a[x].d);
	dfs(x+1, 0, cnt, sum);
	return ;
}
bool cmp(node x, node y){
	return x.c+x.d < y.c+y.d;
}
bool check(){
	for (int i=1; i <= n; ++i){
		if (a[i].c != a[i].d)  return 0;
	}
	return 1;
}
bool ck(){
	for (int i=1; i <= n; ++i){
		if (a[i].c < a[i].d)  return 0;
	}
	return 1;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i=1; i <= n; ++i)  cin >> a[i].c >> a[i].d;
	if (n <= (int)10){
		dfs(1, 0, 0, 0);
		cout << ans;
	}
	else if (check()){
		sort(a+1, a+n+1, cmp);
		cout << m/a[1].c;
	}
	else if (ck()){
		int p = 0;
		sort(a+1, a+n+1, cmp);
		while (m){
			if (p%2 == 0){
				if (a[1].c > m)  break;
				++p;
				m -= a[1].c;
			}
			else if (p%2 == 1){
				if (a[1].d > m)  break;
				++p;
				m -= a[1].d;
			}
		}
		cout << p;
	}
	return 0;
}
