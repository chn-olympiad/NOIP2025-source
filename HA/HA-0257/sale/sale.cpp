#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
const ll mod = 998244353;

ll n, m, ans, tot;
ll f[N];
ll a[N], dp[N];

struct node{
	ll  w, _id, p;
	double v;
}b[N];

ll check(){
	for(int i = 1; i <= n; i++){
		b[i].w = a[i];
		b[i]._id = i;
		b[i].p = f[i];
		b[i].v = double(b[i].w) / double(f[i]);
	}
	sort(b + 1, b + n + 1, [](node x, node y){
		if(x.v != y.v)return x.v > y.v;
		if(x.w != y.w)return x.w > y.w;
		return x._id < y._id;
	});
	
	ll sum = 0, t = m;
	
	for(int i = 1; i <= n; i++){
		if(t >= b[i].p){
			sum += b[i].w;
			t -= b[i].p;
		}
	}
	return sum;
}

ll check2(){
	for(int i = 1; i <= n; i++){
		b[i].w = a[i];
		b[i]._id = i;
		b[i].p = f[i];
	}
	
	for(int i = 1; i <= m; i++)dp[i] = 0;
	
	for(int i = 1; i <= n; i++){
		for(int j = m; j >= f[i]; j--){
			dp[j] = max(dp[j], a[i] + dp[j - f[i]]);
		}
	}
	
	return dp[m];
}

void dfs(ll x){
	if(x == n + 1){
		ll t1 = check(), t2 = check2();
		if(t1 == t2)tot++;
		return;
	}
	f[x] = 1;
	dfs(x + 1);
	f[x] = 2;
	dfs(x + 1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll C, T;
	cin >> C >> T;
	while(T--){
		
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		tot = 0;
		dfs(1);
		
		cout << tot << '\n';
	}
	return 0;
}