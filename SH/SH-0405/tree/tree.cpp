#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
using i64 = long long;
using i128 = __int128;
using splay = tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update>;

void solve(){
	int n , m;
	cin >> n >> m;
	vector<vector<array<int,2>>> tr(n + 1);
	for(int i = 1; i < n; i++){
		int f;
		cin >> f;
		tr[f].push_back({i+1,0});
	}
	cout << n + m * (m + 1) / 2 + 1 << endl;
} 

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;
	cin >> t;
	while(t--){
		solve();
	}
}

