#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4 + 4,mod = 998244353;
int c,t,n,m,ans;
struct node{
	int x,y;
}d[N];
bool cmp(node a,node b){
	return 1.0 * a.x / a.y < 1.0 * b.x / b.y;
}
map<int,int,greater<int>> mp[N];
int a[N],w[N];

void solve(){
	for(int i = 1;i <= n;i++) d[i].x = a[i],d[i].y=w[i];
	sort(w+1,w+n+1,cmp);
	int q = m;
}
void dfs(int u){
	if(u == n+1) solve();
	w[u] = 1;
	dfs(u+1);
	w[u] = 2;
	dfs(u+1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);//don't forget me!
	freopen("sale.out","w",stdout);//don't forget me!
//	map<int,int> mp[N];
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> a[i];
		dfs(1);
		cout << 0 << '\n'
	}
	return 0;
}

