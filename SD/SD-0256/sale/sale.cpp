#include<bits/stdc++.h>
#define ll long long

using namespace std;

const ll mod = 998244353;
const int N = 5e3+5;
const int M = 1e4+20;

ll n, m, a[N] , tot, g[M], ans;

struct node{
	ll val, id;
}st[N];

bool cmp(node x,node y){
	return x.val > y.val;
}

void init(){
	for(register int i = 0;i <= m; ++i){
		g[i] = 0;
	}
}

void solve(){
	cin >> n >> m;
	ans = 0;
	for(register int i = 1;i <= n; ++i){
		cin >> a[i];
	}
	
	for(register int s = 0;s < (1 << n); ++s){
		
		for(register int i = 1;i <= n; ++i){
			st[i].val = (s & (1 << ( i - 1)) )? a[i] : (a[i] << 1);
			st[i].id = i;
		}
		
		init();
		
		for(register int i = 1;i <= n; ++i){
			int w = (s & (1 << ( i - 1)) )? 2 : 1;
			for(register int j = m;j >= w; --j){
				g[j] = max(g[j] , g[j-w] + a[i]);
			}
		}
		
		sort(st + 1, st + 1 + n, cmp);
		tot = 0;
		
		for(register int i = 1, cm = m ;i <= n , cm > 0 ; ++i){
			int w = (s & (1 << ( st[i].id - 1)) )? 2 : 1;
			if(cm - w < 0)continue;
			tot += a[st[i].id];
			cm -= w;
		}
		
		if(g[m] == tot) ++ans;
	}
	cout << ans%mod << '\n';
	return ; 
}

ll quick_pow(ll x,ll y){
	ll sum = 1;
	while(y){
		if(y & 1)sum = (sum * x) % mod;
		y >>= 1;x =(x * x) % mod;
	}
	return sum;
}

void spA_solve(){
	cin >> n >> m;
	for(register int i = 1;i <= n; ++i){
		cin >> a[i];
	}
	cout << quick_pow(2,n) <<'\n';
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	
	int c, T;
	cin >> c >> T;
	while( T--){
		if(c==18)spA_solve();
		else solve();
	}
	
	return 0;
} 
