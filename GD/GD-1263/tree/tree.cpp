#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<vector>
using namespace std;
const int N=8e3+5;
const int M=8e2+5;
int t,n,m;
int p[N];
int sd[N];
int tot[N];
int val[N];
vector<int> g[N];
long long ans;
int id[N];
void dfs(int u){
	for(unsigned int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v);
		sd[u]=max(sd[u],sd[v]+1);
		if(!sd[v]){
			if(g[u].size()>1){
				val[v]=tot[u]++;
				if(val[v]==0) ans++;
			}
			else{
				val[v]=0;
				ans++;
			}
		}
		val[u]=max(val[u],val[v]+1);
		tot[u]=max(tot[u],tot[v]+1);
	}
	if(sd[u]) ans+=val[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			g[i].clear();
			tot[i]=0;
			sd[i]=0;
			val[i]=-1;
		}
		p[1]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			g[p[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
//		for(int i=1;i<=n;i++) cout<<val[i]<<' ';
//		cout<<'\n';
	}
	return 0;
}
