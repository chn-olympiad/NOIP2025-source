#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int d[N],sz[N],fa[N],mk[N];
int dmax,id;
vector<int>e[N];
void dfs(int u){
	sz[u]=1;
	if(d[u]>dmax)dmax=d[u],id=u;
	for(int v:e[u]){
		d[v]=d[u]+1;
		dfs(v);
		sz[u]+=sz[v];
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		dmax=0,id=0;
		int n,m;
		cin>>n>>m;
		fa[1]=1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
			//e[i].push_back(fa[i]);
		}
		dfs(1);
		//cout<<id<<endl;
		int ans=(dmax+2)*(dmax+1)/2;
		while(id!=1){
			mk[id]=1;
			id=fa[id];
			for(int v:e[id]){
				//cout<<v<<" "<<sz[v]<<endl;
				if(mk[v])continue;
				int cnt1=sz[v]*(d[id]+1);
				int cnt2=(sz[v]+1)*sz[v]/2;
				ans+=max(cnt1,cnt2);
			}
		}
		cout<<ans<<endl;
		for(int i=1;i<=n;i++)e[i].clear();
	}
}

