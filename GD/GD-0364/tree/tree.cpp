#include<bits/stdc++.h>
using namespace std;
const int N = 1e6+10;
int n,m,a[N],res,ans,d[N],p[N];
vector<int> e[N];
void dfst(int u,int father){
	d[u] = (1 << a[u]);
	for(int v : e[u]){
		if(v == father) continue;
		dfst(v,u);
		d[u] |= d[v];
	}
	for(int i = 0;i<n;i++){
		if((d[u] >> i) & 1) p[u]++;
		else break;
	}
}
void dfs(int dep){
	if(dep == n){
		res = 0;
		for(int i = 1;i<=n;i++) d[i] = p[i] = 0;
		dfst(1,0);
		for(int i = 1;i<=n;i++) res += p[i];
		/*if(a[1] == 3 && a[2] == 2 && a[3] == 0 && a[4] == 0 && a[5] == 1){
			for(int i = 1;i<=n;i++)
				cout<<d[i]<<' ';
			cout<<endl;
		}*/
		ans = max(ans,res);
		return;
	}
	for(int i = 0;i<n;i++){
		a[dep+1] = i;
		dfs(dep+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T; cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i = 1;i<=n;i++)
			e[i].clear();
		for(int i = 2;i<=n;i++){
			int x; cin>>x;
			e[x].push_back(i);
			e[i].push_back(x);
		}
		ans = 0;
		for(int i = 1;i<=n;i++)
			a[i] = 0;
		dfs(0);
		cout<<ans<<endl;
	}
	return 0;
}
