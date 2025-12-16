#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e4+10 , M = 114514 , mod = 998244353;
int c,t,n,m;
ll ans , dp[N];
struct cxm{
	ll v,w,id;
	double r;
}a[N],b[N];
bool cmp(cxm x , cxm y){
	if(x.r != y.r)return x.r > y.r;
	else {
		if(x.v != y.v)return x.v > y.v;
		else return x.id < y.id;
	}
}
vector <int> cur;
bool check(){
	ll l = cur.size();
	for(int i = 1 ; i <= n ; i++)a[i].v = b[i].v , a[i].id = b[i].id;
	for(int i = 0 ; i < l ; i++){
		a[i+1].w = cur[i];
		a[i+1].r = double(a[i+1].v)/double(a[i+1].w);
	}
	ll tot = 0 , mm = m;
	sort(a+1,a+1+n,cmp);
	memset(dp,0,sizeof(dp));
	for(int i = 1 ; i <= n ; i++){
		if(mm < a[i].w)continue;
		tot += a[i].v;
		mm -= a[i].w;
	}
	for(int i = 1 ; i <= n ; i++){
		for(int j = m ; j >= a[i].w ; j--){
			dp[j] = max(dp[j] , dp[j-a[i].w]+a[i].v);
		}
	}
	if(tot == dp[m])return 1;
	else return 0;
}
void dfs(int cnt){
	if(cnt == n+1){
		if(check())ans++ , ans%=mod;
		return; 
	}
	cur.push_back(1);
	dfs(cnt+1);
	cur.pop_back();
	cur.push_back(2);
	dfs(cnt+1);
	cur.pop_back();
}
ll pw(int x){
	ll res = 1;
	for(int i = 1 ; i <= x ; i++){
		res *= 2;
		res %= ans;
	}
	return res;
}
void solve(){
	cin >> n >> m;
	if(n >= 300){
		ll k = pw(n);
		cout << k << "\n";
	}
	for(int i = 1 ; i <= n ; i++){
		cin >> b[i].v;
		b[i].id = i;
	}
	ans = 0;
	cur.clear();
	dfs(1);
	cout << ans << "\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)solve();
	return 0;
}
/*
rp++
*/
