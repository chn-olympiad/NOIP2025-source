#include<iostream>
#include<vector>
#include<algorithm>
#include<cstdio>
#define int long long
using namespace std;

const int mod = 998244353;
int flag = 5;
int gcd(int x,int y){
	return x % y == 0 ? y : gcd(y,x % y);
}
int c,t,n,m,ans;
struct node{
	int a,b,id;
};
struct frac{
	int p,q;
	void sim(){
		int g = gcd(p,q);
		p /= g,q /= g;
	}
	bool operator!=(const frac o) const{
		return p != o.p || q != o.q;
	}
};
bool cmp(node x,node y){
	frac x1,y1;
	x1.p = x.a,x1.q = x.b,y1.p = y.a,y1.q = y.b;
	x1.sim();y1.sim();
	if(x1 != y1){
		double vx = x1.p * 1.0 / x1.q,vy = y1.p * 1.0 / y1.q;
		return vx > vy; 
	}
	if(x.a != y.a) return x.a > y.a;
	return x.id < y.id;
}
vector<node> ve;
int bag_dp(){
	vector<int> dp(m + 1,0);
	for(int i = 1;i <= n;i++){
		for(int j = m;j >= ve[i].b;j--){
			dp[j] = max(dp[j],dp[j - ve[i].b] + ve[i].a);
		}
	}
	return dp[m];
}
int buy(vector<node> ve){
	int res = 0,r = m;
	sort(ve.begin() + 1,ve.end(),cmp);
	for(int i = 1;i < ve.size();i++){
		if(r >= ve[i].b){
			r -= ve[i].b;
			res += ve[i].a;
		}
	}
	return res;
}
void dfs(int k){
	if(k == n + 1){
		int o = ve[1].b;
		int v1 = bag_dp();
		int v2 = buy(ve);
		if(v1 == v2){
			ans = (ans + 1) % mod;
		}
		return ;
	}
	ve[k].b = 1;
	dfs(k + 1);
	ve[k].b = 2;
	dfs(k + 1);
}
void solve(){
	ans = 0;
	cin >> n >> m;
	ve.resize(n + 1);
	for(int i = 1;i <= n;i++){
		cin >> ve[i].a;
		ve[i].id = i;
	}
	dfs(1);
	cout << ans << endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){ 
		solve();
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
