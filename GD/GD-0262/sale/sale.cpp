#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 6, MOD = 998244353;
int n,m;
struct node{
	int v;
	double w;
	int id;
	bool operator<(const node t) const {
		if(w != t.w) return w < t.w;
		if(v != t.v) return v < t.v;
		return id > t.id;
	}
}a[N];
int f[N*2],w[N];
int qpow(int a,int x){
	int res = 1;
	while(x){
		if(x&1) res = res * a % MOD;
		a = a * a % MOD;
		x >>= 1;
	}
	return res;
}
bool cmp(node x,node y){
	if(x.v == y.v) return x.id < y.id;
	return x.v > y.v;
}
priority_queue<node> q;
int ans = 0;
void dfs(int u){
	if(u == n){
		for(int i = 1;i <= n;i++){
			q.push({a[i].v,(double)a[i].v / w[i],a[i].id});
		}
		int t = m,val = 0;
		while(!q.empty()){
			node u = q.top(); q.pop();
			if(u.v != u.w){
				if(t < 2) continue;
				t -= 2; val += u.v;
			}
			else{
				if(!t) continue;
				t--; val += u.v;
			}
		}
		for(int i = 1;i <= n;i++){
			for(int j = m;j >= w[i];j--){
				f[j] = max(f[j],f[j-w[i]]+a[i].v);
			}
		}
		if(f[m] == val) ans++;
		for(int i = 1;i <= m;i++) f[i] = 0;
		return;
	}
	w[u+1] = 1;
	dfs(u+1);
	w[u+1] = 2;
	dfs(u+1);
	w[u+1] = 1;
}
bool SPA = 1;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--){
		ans = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> a[i].v; a[i].id = i;
		}
		for(int i = 2;i <= n;i++){
			if(a[i].v != a[i-1].v) SPA = 0;
		}
		sort(a+1,a+n+1,cmp);
		if(m == 1){
			cout << qpow(2,n) << "\n";
			continue;
		}
		if(n <= 10){
			dfs(0); 
			cout << ans << "\n";
			continue;
		}
		if(SPA){
			cout << qpow(2,n) << "\n";
			continue;
		}
		if(m == 2){
			f[1] = qpow(2,n);
			if(a[1].v / 2 >= a[2].v) f[2] = f[1];
			else{
				f[2] = f[1];
				for(int i = 2;i <= n;i++){
					for(int j = i+1;j <= n;j++){
						if(a[i].v + a[j].v < a[1].v){
							f[2] = ((f[2] - qpow(2,n-(j-i+1)-1)) + MOD) % MOD;
						}
					}
				}
			} 
			cout << f[2] << "\n";
			continue;
		}
		cout << 0 << "\n";
	}
	return 0;
} 
