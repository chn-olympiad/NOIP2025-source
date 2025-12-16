#include<bits/stdc++.h>
using namespace std;
const int N=8e3+9;
int T;
int n,m,num;
vector<int> es[N];
bool vst[N];
int f[N],d[N],sz[N],cnt[N],mx[N];
void dfs(int u,int fa){
	d[u]=d[fa]+1;
	sz[u]=1;
	for(int i=0;i<es[u].size();i++){
		int v=es[u][i];
		if(v==fa) continue;
		dfs(v,u);
		sz[u]+=sz[v];
		mx[u]=max(mx[u],sz[v]);
	}
}
void dfs2(int u,int fa){
	for(int i=0;i<es[u].size();i++){
		int v=es[u][i];
		if(v==fa) continue;
		dfs2(v,u);
		if(d[v]==m) cnt[u]=sz[u];
		else cnt[u]=mx[u]+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) es[i].clear();
		for(int i=1;i<=n;i++) vst[i]=0;
		for(int i=2;i<=n;i++) {
			int v;
			cin>>v;
			int u=i;
			es[u].push_back(v);
			es[v].push_back(u);
			f[u]=v;
		}
		d[0]=-1;
		dfs(1,0);
		for(int i=1;i<=n;i++)
			if(sz[i]==1&&!vst[f[i]]){
				cnt[i]=1;
				vst[f[i]]=1;
			}
		dfs2(1,0);
		int sum=0;
		for(int i=1;i<=n;i++){
		//	cout<<cnt[i]<<" ";
			sum+=cnt[i];
		} 
		cout<<sum<<endl;
	}
	return 0;
}
/*
T3 无思路。题意已理解，结论需手推 
*/
