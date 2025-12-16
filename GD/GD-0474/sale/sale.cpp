#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int mod = 998244353;
const int maxn = 1e4 + 10;
LL n,m,m1;
LL ans;
LL w[maxn],a[maxn];
struct P{
	int v,x,st;
}k[maxn];
bool cmp(P y1,P y2){
	return y1.st > y2.st;
}
void solve(){
	m = m1;
	for(int i = 1;i <= n;i ++){
		k[i].x = a[i];
		k[i].v = w[i];
		if(w[i] == 2){
			k[i].st = a[i];
		}
		else{
			k[i].st = a[i] * 2;
		}
	}
	sort(k + 1,k + n + 1,cmp);
	int lst = 0;
	for(int i = 1;i <= n;i ++){
		if(k[i].v == 1){
			lst = i;
		}
		if(m >= k[i].v){
			m -= k[i].v;
			continue;
		}
		if(m == 0){
			break;
		}
		if(m == 1 && k[i].v > m){
			int r = 0;
			for(int j = i + 1;j <= n;j ++){
				if(k[j].v == 1){
					if(k[j].x + k[lst].x < k[i].x){
						return;
					}
				}
			}
			if(r == 0){
				if(k[i].x > k[lst].x){
					if(lst == 0){
						continue;
					}
					return;
				}
			}
		}
	}
	ans = (ans + 1) % mod;
}
void dfs(int p){
	if(p == n + 1){
		solve();
		return;
	}
	w[p] = 1;
	dfs(p + 1);
	w[p] = 2;
	dfs(p + 1);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans = 0;
		cin>>n>>m;
		m1 = m;
		for(int i = 1;i <=n;i ++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n'; 
	}
	return 0;
}
