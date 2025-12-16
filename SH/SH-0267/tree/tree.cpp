#include<bits/stdc++.h>
using namespace std;
vector<int> G[8004];
bool flag[8005],fla[8005];
int t,n,m,ans=0;
int f[8005],depth[8005],cou[8005],lazy[8005];
void dfs(int root,int fa){
	cou[root]++;
	for(auto x:G[root]){
		if(x==fa)continue;
		dfs(x,root);
		depth[root]=max(depth[root],depth[x]);
		cou[root]+=cou[x]; 
	}
	depth[root]++;
}
void dfs2(int root,int fa){
	if(fla[root]==1)return;
	for(auto x:G[root]){
		if(x==fa)continue;
		dfs2(x,root);
		if(flag[root]==0){
			flag[root]=1;
		}
		else{
			if(cou[x]>depth[1]-depth[root]+1){
				flag[x]=1;
			}
			else if(fla[x]==0){
				lazy[root]+=cou[x];
				fla[x]=1;
			}
		}
	}
}
void dfs3(int root,int fa){
	if(fla[root]==1)return;
	for(auto x:G[root]){
		if(x==fa)continue;
		dfs3(x,root);
		lazy[root]+=lazy[x];
	}
	depth[root]+=lazy[root];
	ans+=depth[root]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ans=0;
	cin>>t;
	while(t--)
	{
		ans=0;
		memset(f,-1,sizeof(f));
		memset(flag,0,sizeof(flag));
		memset(fla,0,sizeof(fla));
		memset(depth,-1,sizeof(depth));
		memset(cou,0,sizeof(cou));
		memset(lazy,0,sizeof(lazy));
		cin>>n>>m;
		if(m==2){
			cout<<n+1<<endl;
		}
		else {
			for(int i=2;i<=n;i++)
			{
				int r;
				cin>>r;
				G[r].push_back(i);
				G[i].push_back(r);
			}
			dfs(1,0);
			dfs2(1,0);
			dfs3(1,0);
			cout<<ans<<endl;
			for(int i=1;i<=n;i++)
			{
				G[i].clear();
			}
		}	
	}
	
	return 0;
}
