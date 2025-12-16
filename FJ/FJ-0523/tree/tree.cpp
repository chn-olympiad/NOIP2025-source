#include <bits/stdc++.h>
using namespace std;

int t, n, m, x, a[8005], siz[8005], ans;
vector <int> v[8005];
bitset <15> b[15];

int js(int x){
	int sum = 0;
	b[x][a[x]] = 1;
	for(int i = 0; i < v[x].size(); i++) sum += js(v[x][i]), b[x] |= b[v[x][i]];
	for(int i = 0; i <= n; i++) if(!b[x][i]) return sum + i;
}

void bl(int x){
	if(x > n){
		for(int i = 1; i <= n; i++)
		    for(int j = 0; j <= n; j++) b[i][j] = 0;
		ans = max(ans, js(1));
		return ;
	}
	for(int i = 0; i < n; i++) a[x] = i, bl(x + 1);
}

void s(int x){
	int maxx = -1;
	siz[x] = 1;
	for(int i = 0; i < v[x].size(); i++) s(v[x][i]), siz[x] += siz[v[x][i]], maxx = max(maxx, siz[v[x][i]]);
	a[x] = maxx + 1;
}

void bl2(){
	s(1);
	for(int i = 1; i <= n; i++) ans += a[i] + 1;
}

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		for(int i = 2; i <= n; i++) cin >> x, v[x].push_back(i);
		if(n <= 13) bl(1);
		else bl2();
		for(int i = 1; i <= n; i++) v[i].clear();
		cout << ans << "\n";
	}
	return 0;
}
