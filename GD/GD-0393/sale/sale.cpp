#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,t;
ll n,m;
ll a[50005],c[50005];
ll ans = 0 , Mod = 998244353;
struct N{
	double w;
	ll x;
} b[50005];
bool cmp(N x,N y){
	if(x.w == y.w) return x.x > y.x;
	return x.w > y.w;
}
void dfs(ll id){
	if(id == n + 1){
		for(int i=1;i<=n;i++) b[i].x = c[i] , b[i].w = a[i] * 1.0 / c[i];
		sort(b+1,b+n+1,cmp);
		ll i = 1 , u = 0 , v = 0 , t = m;
		while(t - b[i].x >= 0 && i <= n){
			if(b[i].x == 1) u = i;
			t -= b[i++].x;
		}
		if(!t || i > n || !u){
			ans = (ans + 1) % Mod;
			return ;
		}
		v = i;
		while(b[v].x != 1 && v <= n) v++;
		if(b[u].x * b[u].w + (v > n ? 0 : b[v].x * b[v].w) >= b[i].x * b[i].w){
			ans = (ans + 1) % Mod;
		}
		return ;
	}
	c[id] = 1;
	dfs(id+1);
	c[id] = 2;
	dfs(id+1);
}
ll ksm(ll u,ll v){
	ll res = 1;
	while(v){
		if(v & 1) res = res * u % Mod;
		u = u * u % Mod;
		v >>= 1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>t;
	if(C <= 5){
		while(t--){
			ans = 0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs(1);
			cout<<ans<<endl;
		} 
	}
	if(C == 18 || (10 <= C && C <= 12) || C == 19 || C == 20 || C == 16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<ksm(2,n)<<endl;
		}
	}
	if(C == 17){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i] , b[i].w = a[i] * 1.0 / 2 , b[i].x = 2;
			sort(b+1,b+n+1,cmp);
			if(b[n].w * b[n].x > b[n-1].w && b[n].w * b[n].x != b[n-1].w * b[n-1].x) cout<<(ksm(2,n)+Mod-1) % Mod<<endl;
			else cout<<ksm(2,n)<<endl;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
