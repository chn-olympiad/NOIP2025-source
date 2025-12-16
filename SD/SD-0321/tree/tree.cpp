#include <bits/stdc++.h>
using namespace std;

const int N=8e3+10;

int t,n,m,ans;
vector<int> g[N];
int size[N],a[N];
bool vis[N];

void dfs2(int u){
	vis[a[u]]=true;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs2(v);
	}	
}

void dfs(int step){
	if(step==n+1){
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) vis[j]=0;
			dfs2(i);
			for(int j=0;j<=n;j++){
				if(!vis[j]) {
					size[i]=j;
					break;
				}
			}
		}
		int sum=0;
		for(int i=1;i<=n;i++) sum+=size[i];
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++) {
		a[step]=i;
		dfs(step+1);
	}
}

int main (){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin >> t ;
	while(t--){
		cin >> n >> m;
		int x;
		for(int i=2;i<=n;i++){
			cin >> x;
			g[x].push_back(i);
		}
		dfs(1);
		
		cout << ans << '\n';
		
		ans=0;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++) g[i].clear();
	}
	
	return 0;
}
