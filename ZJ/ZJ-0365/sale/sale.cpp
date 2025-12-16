#include<bits/stdc++.h>
#define int long long
#define PII pair<int ,int>
#define fst first
#define scd second
using namespace std;
const int N = 3e5 + 10;
int n, m, cnt, ans, w[N], a[N], idx[N], f[N], maxn = 0, t, c;

bool cmp(int x,int y){
	if(a[x] *1.0/ w[x] != a[y] *1.0/ w[y]) return a[x] *1.0/ w[x] > a[y] *1.0/ w[y];
	if(a[x] != a[y]) return a[x] > a[y];
	return x < y;
}

/*
0 1
3 2
1 3 5

*/
void dfs(int t){
	if(t > n){
		int sum = m, res = 0, limit = 0;
		sort(idx+1,idx+1+n, cmp);
		for(int i=1;i<=m;i++) f[i] = 0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j] = max(f[j], f[j-w[i]] + a[i]);
			}
		}
		for(int i=1;i<=m;i++){
			limit = max(limit, f[i]);
		}
		for(int i=1;i<=n;i++){
			int j = idx[i];
			if(sum >= w[j]){
				sum -= w[j], res += a[j];
			}
			else continue;
		}
		if(res == limit) ans++;
		return ;	
	}
	for(int i=1;i<=2;i++){
		w[t] = i;
		dfs(t+1);
	}
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		maxn = 0, ans = 0;
		for(int i=1;i<=n;i++) idx[i] = i;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	
	return 0;
}