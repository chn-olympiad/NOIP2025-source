#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m,t,p[8009],mex[8009],mx[8009],ans;
bitset<20>vst[20];
vector<int>to[8009];
void dfs(int u,int fa){
	int cnt=-1;
	for(int i=0;i<to[u].size();i++){
		int v=to[u][i];
		if(to[v].size()==0)
			mex[v]=++cnt;
		dfs(v,u);
		mex[u]=max(mex[u],mex[v]);
	}
	mex[u]++;
}
void dfs2(int u){
	vst[u][mx[u]]=1;
	for(int i=0;i<to[u].size();i++){
		int v=to[u][i];
		dfs2(v);
		vst[u]|=vst[v];
	}
	for(int i=0;i<=n;i++)
		if(!vst[u][i]){
			mex[u]=i;
			break;
		}
}
void baoli(int now){
	if(now==n+1){
		int sum=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++)
				vst[i][j]=0;
		dfs2(1);
		for(int i=1;i<=n;i++)
			sum+=mex[i];
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		mx[now]=i;
		baoli(now+1);
	}
}
void solveBF(){
	baoli(1);
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
			to[i].clear(),mex[i]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			to[p[i]].push_back(i);
		}
		if(n<=7){
			solveBF();
			continue;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++)
			if(mex[i]==1||to[i].size()!=0)
				ans+=mex[i];
		cout<<ans<<endl;
	}
	return 0;
}
