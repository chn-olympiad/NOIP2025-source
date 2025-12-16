#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long n,m,fa[8005],rd[8005],to[805],ans;
int T,c;
vector<int>edg[8005];
long long find(int x){
	if(fa[x]==x)return x;
	else return fa[x]=find(fa[x]);
}
int dfs(int u){
	if(rd[u]==0)return 0;
	for(int i=1;i<=m;i++)to[i]=0;
	int mx=-2e9,mxx=-2e9;
	for(int i=0;i<edg[u].size();i++){
		int v=edg[u][i];
		int id=dfs(v);
		to[id]++;
		mx=max(mx,id);
	}
	int id;
	for(int i=0;i<=mx;i++){
		if(to[i]!=0){
			if(mxx<=to[i])mxx=to[i],id=i;
			ans+=to[i]*(i+1);}}
	//cout<<u<<" "<<id<<"\n";
	if(id<mx)return mx;
	else return id+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		int start;
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			rd[fa[i]]++;
			edg[fa[i]].push_back(i);}
		int a=dfs(1);
		cout<<ans;
	}
	return 0;
}
