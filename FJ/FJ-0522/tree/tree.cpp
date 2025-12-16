#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans;
int fa[15],a[15];
vector<int>son[15];
int inq[15][15];
int res(int u){
	int ret=0;
	for(auto v:son[u]){
		ret+=res(v);
		for(int i=0;i<n;i++)
			inq[u][i]|=inq[v][i];
	}
	inq[u][a[u]]=1;
	for(int i=0;i<=n;i++)
		if(!inq[u][i]){
			ret+=i;
			break;
		}
	return ret;
}
void dfs1(int u){
//	cerr<<u<<endl;
	if(u>n){
		memset(inq,0,sizeof(inq));
		ans=max(ans,res(1));
		return ;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		dfs1(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			son[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
//		cerr<<"1"<<endl;
		dfs1(1);
		cout<<ans<<"\n";
	}
	
	return 0;
}

