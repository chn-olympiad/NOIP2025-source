#include <bits/stdc++.h>
#define ll long long
using namespace std;

int t,n,m,mx,f[8100],dep[8100],siz[8100],ans[8100];

vector<int> e[8100];

void dfs(int u){
	siz[u]=1, ans[u]=0;
	
	for (int i=0; i<e[u].size(); i++){
		int v=e[u][i];
		
		dep[v]=dep[u]+1;
		
		dfs(v);
		
		siz[u]+=siz[v];
		
		ans[u]=max(ans[u],ans[v]);
	}
	
	ans[u]+=siz[u];
	
	if(u-1)  mx=max(mx,siz[u]);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> t;
	
	while(t--){
		mx=0;
		
		cin >> n >> m;
		
		for (int i=1; i<=n; i++)  e[i].clear();
		
		for (int i=2; i<=n; i++)  cin >> f[i], e[f[i]].push_back(i);
		
		dfs(1);
		
//		if(m<=2){
			mx++;
			
			for (int i=1; i<=n; i++){
				if(dep[i]==1){
					if(!e[i].size())  mx++;
					else  mx+=siz[i]+1;
				}
			}
//		}
		
		cout << mx << "\n";
	}
	
	return 0;
}
