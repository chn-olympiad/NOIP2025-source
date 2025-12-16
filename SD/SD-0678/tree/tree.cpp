#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+10;
int T,n,m,p[N],dep[N],siz[N],mx,ans,k;
vector<int>E[N];
void dfs(int u,int fa){
	siz[u]=1;
	for(int i=0;i<(int)E[u].size();i++){
		int v=E[u][i];
		if(v==fa) continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			E[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			dep[i]=dep[p[i]]+1;
			E[p[i]].push_back(i);
			mx=max(mx,dep[i]);
		}
		dfs(1,0);
		if(mx==1){
			cout<<n+1<<'\n';
		}
		else if(mx==2){
			cout<<n*2<<'\n';
		}
	}
	return 0;
}
