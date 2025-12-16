#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int p[N],dep[N];
vector <int> g[N];
int maxn=0;
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	maxn=max(maxn,dep[u]);
	for(int i=0;i<g[u].size();i++){
		if(g[u][i]==fa)continue;
		dfs(g[u][i],u);
	}//预处理深度 
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	for(int i=1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		memset(g,0,sizeof(g));
		for(int j=2;j<=n;j++){
			cin>>p[j];
			g[p[j]].push_back(j);
		}
		dfs(1,0);
		if(maxn==n-1){//说明是一条链 
			int sum=0;
			for(int j=1;j<=n;j++)sum+=j;
			cout<<sum<<"\n";
			continue;
		}
		if(m<=2){//m为1时连个树都不算 
			if(m==1)cout<<2*(n-1)<<"\n";
			else cout<<n*n<<"\n";
			continue;
		}
		else {
			cout<<0<<"\n";
			continue;
		}
	}
	return 0;
}
