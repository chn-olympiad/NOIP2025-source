#include <bits/stdc++.h>
#define ll long long
#define pub push_back
using namespace std;
const int N = 2005;
int T, n, m, siz[N];
vector <int> ed[N];
bool pd = 1;
ll ans = 0;
void dfs(int x, int fa){
	for(auto i : ed[x]){
		if(i != fa){
			dfs(i, x);
			siz[x] += siz[i];
		}
	}
	if(siz[x] > 1) ans += siz[x];
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> T;
	while(T--){
		cin >> n >> m;
		pd = 1;
		for(int i = 2;i <= n;i++){
			int x;
			cin >> x;
			ed[i].pub(x), ed[x].pub(i);
			if(x != i - 1) pd = 0;
		}
		if(pd){
			cout << 1LL * n * (n + 1) / 2;
			continue;
		}
		for(int i = 1;i <= n;i++) siz[i] = 1;
		ans = 0;
		dfs(1, 0);
		cout << ++ans << "\n";
	}
	return 0;
}

