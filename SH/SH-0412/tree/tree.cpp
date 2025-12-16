#include<bits/stdc++.h>
using namespace std;
vector<int> e[8010];
int sz[8010],contri[8010],ans[8010],t,n,m,col[8010];
int d(int u,int l,int c,int wh){
	contri[u]=l;
	int sum=1;
	if(wh==0)
		ans[u]=0;
	for(auto g:e[u]){
		if(col[g]==c){
			ans[g]=d(g,l+1,c,1);
			sum+=ans[g];
		}
		else if(contri[g]<=l){
			sum+=d(g,l,c,0);
		}
	}
	return sum;
}
void dfs(int u){
//	sz[u]=1;
	int h=0;
	for(auto g:e[u]){
		dfs(g);
		if(ans[g]>ans[h])
			h=g;
//		sz[u]+=sz[g];
	}
	if(h){
		col[u]=col[h];
		ans[u]=d(u,1,col[u],1);
	}
	else{
		col[u]=u;
		ans[u]=1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int tot=0;
		cin>>n>>m;
		for(int i=2,p;i<=n;i++){
			cin>>p;
			e[p].push_back(i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++)
//			cout<<contri[i]<<" ";
		for(int i=1;i<=n;i++)
			tot+=contri[i];
//		cout<<endl;
//		for(int i=1;i<=n;i++)
//			cout<<ans[i]<<" ";
//		cout<<endl;
		cout<<tot<<endl;
		for(int i=1;i<=n;i++)
			e[i].clear();
		memset(contri,0,sizeof(contri));
		memset(ans,0,sizeof(ans));
	}
}
