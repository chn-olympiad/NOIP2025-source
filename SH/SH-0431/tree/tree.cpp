#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int a[N],mex[N],sz[N],n,m;
vector<int> son[N];
bool vst[N][N];
bool cmp(const int&i1,const int&i2){
	return sz[i1]>sz[i2];
}
void dfs1(int u){
	sz[u]=1;
	for(int i=0;i<son[u].size();i++){
		int v=son[u][i];
		dfs1(v);
		sz[u]+=sz[v];
	}
	sort(son[u].begin(),son[u].end(),cmp);
}
void dfs2(int u){
	if(son[u].size()==0){
		a[u]=0;
		return;
	}
	dfs2(son[u][0]);
	for(int i=1;i<son[u].size();i++){
		int v=son[u][i],pre=son[u][i-1];
		a[v]=a[pre]+1;
	}
	a[u]=a[son[u][son[u].size()-1]]+1;
}
void dfs3(int u){
	vst[u][a[u]]=1;
	for(int i=0;i<son[u].size();i++){
		int v=son[u][i];
		dfs3(v);
		for(int j=0;j<=n;j++)vst[u][j]=vst[u][j]||vst[v][j];
	}
	mex[u]=0;
	while(vst[u][mex[u]])mex[u]++;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int f;
			cin>>f;
			son[f].push_back(i);
		}
		dfs1(1);
//		cout<<"1\n";
		dfs2(1);
//		cout<<"2\n";
		dfs3(1);
//		cout<<"3\n";
		int ans=0;
		for(int i=1;i<=n;i++)ans+=mex[i];
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++){
			a[i]=mex[i]=sz[i]=0;
			son[i].clear();
			for(int j=0;j<=n;j++)vst[i][j]=0;
		}
	}
	return 0;
}
