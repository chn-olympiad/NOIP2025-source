#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
using i64 = long long;
using i128 = __int128;
using splay = tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update>;
const int mod = 998244353;
int n , m;
vector<int> a;
//void solve(){
//	unordered_map<int,int> mp;
//	vector<int> li;
//	li.push_back(0);
//	for(int i = 1; i <= n; i++){
//		li.push_back(a[i]*2);
//		li.push_back(a[i]);
//	}
//	int pt = 0;
//	mp[0] = 0;
//	for(int i = 1; i <= n * 2; i++){
//		if(li[i] != li[i-1]){
//			mp[li[i]] = ++pt;
//		}
//	}
//	vector<vector<int>> val(2,vector<int>(n+1));
//	for(int i = 1; i <= n; i++){
//		val[0][i] = mp[a[i]*2];
//		val[1][i] = mp[a[i]];
//	}
//	vector<int> d(m+1);
//	for(int i = 1; i <= m; i++){
//		vector<int> c(n + 1);
//		vector<int> dp(i + 1);
//		for(int j = 1; j <= n; j++){
//			if(val[0][j] <= i) c[j]++;
//			if(val[1][j] <= i) c[j]++;
//		}
//		for(int j = 1; j <= n; j++){
//			for(int k = i; k >= )
//		}
//	}
//}
vector<int> sta;
bool check(){
//	for(int i = 1; i <= n; i++) cout << sta[i] << ' ';
//	cout << endl;
	vector<array<int,2>> xjb(n + 1);
	for(int i = 1; i <= n; i++){
		if(sta[i] == 0){
			xjb[i][0] = a[i] * 2;
		}else{
			xjb[i][0] = a[i];
		}
		xjb[i][1] = a[i];
	}
	vector<int> dp(m + 1);
	for(int i = 1; i <= n; i++){
		for(int j = m; j >= sta[i] + 1; j--){
			dp[j] = max(dp[j],dp[j-sta[i]-1] + a[i]); 
		}
	}
	int ans = 0;
	int kkk = m;
	sort(xjb.begin()+1,xjb.end(),greater<array<int,2>>());
//	for(int i = 1; i <= n; i++) cout << xjb[i][0] << ' ';
//	cout << endl;
	for(int i = 1; i <= n; i++){
		if(kkk == 0) break;
		if(xjb[i][0] != xjb[i][1]){
			ans += xjb[i][1];
			kkk--;
		}else{
			if(kkk < 2) continue;
			ans += xjb[i][1];
			kkk-=2; 
		}
	}
//	cout << ans << ' ' << dp[m] << endl;
	if(ans != dp[m]) return 0;
	return 1;
}
i64 ans = 0;
void dfs(int i){
	if(i == n + 1) {ans += check();return;}
	dfs(i + 1);
	sta[i] = 1;
	dfs(i + 1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c , t;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		sta = a = vector<int>(n + 1);
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		ans = 1;
//		dfs(1);
		for(int i = 1; i <= n; i++) ans = ans * 2 % mod;
		cout << ans << endl;
	}
}
/*
将性价比离散化，存到v[i][0],v[i][1]中
使用dp数组维护当性价比是j时前面有多少种排列方式 
0 1
3 2
1 3 5
*/
