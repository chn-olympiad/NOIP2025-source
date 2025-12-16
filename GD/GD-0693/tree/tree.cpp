#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+10;
int a[N],fa[N],d[N],sz[N],ans;
vector<int> e[N],g[N];
void dfs(int u,int fa){
	d[u]=d[fa]+1;
	sz[u]=1;
	for(auto v:e[u]){
		if(v==fa) continue;
		dfs(v,u);
		sz[u]+=sz[v];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		int n,m,ans=0;
		cin>>n>>m;
		fa[1]=1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
			e[i].push_back(fa[i]);
		}
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			a[i]=-1;
			g[d[i]].push_back(i);
		}
		bool flag=0;
		for(int i=m+1;i;i--){
			if(g[i].empty()) continue;
			if(!flag){
				flag=1;
				continue;
			}
			for(auto x:g[i]){
				int p=0;
				for(auto v:e[x]){
					if(v==fa[x]) continue;
					if(a[v]==-1) a[v]=p++;
					else a[x]=max(a[x],a[v]+1);
				}
				if(a[x]==-1) a[x]=p;
			}
		}
		ans=0;
		for(int i=1;i<=n;i++){
			if(sz[i]==1&&a[i]>=1) continue;
			ans+=a[i]+1;
		}
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++){
			e[i].clear();
			d[i]=sz[i]=0;
			g[i].clear();
		}
	}
	return 0;
}
