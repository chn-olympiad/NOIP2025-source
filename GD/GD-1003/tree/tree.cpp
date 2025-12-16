#include<bits/stdc++.h>
using namespace std;
int ans, n, m, a[8010];
vector<int> v[8010];
bitset<8010> d[8010];
void dfs1(int x){
	for(int i : v[x]){
		dfs1(i);
		d[x] |= d[i];
	}
}
void dfs(int x){
	if(x == 0){
		for(int i = 1;i <= n;i++){
			d[i].reset();
			d[i][a[i]] = 1;
		}
		dfs1(1);
		int sum = 0;
		for(int i = 1;i <= n;i++){
			for(int j = 0;j <= n;j++){
				if(d[i][j] == 0){
					sum += j;
					break;
				}
			}
		}
		ans = max(ans, sum);
		return ;
	}
	for(int i = 0;i * 2 <= n + 1;i++){
		a[x] = i;
		dfs(x - 1);
		a[x] = -1;
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++) v[i].clear();
		for(int i = 2;i <= n;i++){
			int to;
			cin >> to;
			v[to].push_back(i);
		}
		ans = 0;
		dfs(n);
		cout << ans << endl;
	}
	return 0;
}