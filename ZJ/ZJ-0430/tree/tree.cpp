#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8e3 + 5;
vector<int>r[N];
int v[N], ans = 0;
void sol(int p, int fa){
//	cout << p << '\n';
	if(r[p].size() == 0){
		ans ++;
		v[p] = 0;
		return;
	}
	int res = 0;
	for(auto k : r[p]){
		sol(k, p);
//		cout << v[k] << ' ' << p << '\n';
		res = max(res, v[k] + 1);
	}
	v[p] = res;
	ans += v[p] + 1;
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;cin >> T;
	while(T --){
		ans = 0;
		int n, m;cin >> n >> m;
		for(int i = 2;i <= n;i ++){
			int x;cin >> x;
			r[x].push_back(i);
		}
		sol(1, 0);
	//	for(int i = 1;i <= n;i ++)cout << v[i] << ' ';cout << '\n';
		cout << ans << '\n';
	}
	
	return 0;
}
//operator
//priority
