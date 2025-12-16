#include<bits/stdc++.h>
using namespace std;
#define int long long
int fa[8010],vis[8010],dep[8010],siz[8010],hson[8010],hsiz[8010],hel[8010],val[8010],tag[8010];
vector<int> son[8010];
void dfs(int node,int depth){
	dep[node]=depth;
	for(auto e:son[node]){
		dfs(e,depth+1);
		siz[node]+=siz[e];
	}
}
void dfs2(int node){
	for(auto e:son[node]){
		if(siz[e]>hsiz[node]){
			hson[node]=e;
			hsiz[node]=siz[e];
		}
		dfs2(e);
	}
}
void dfs3(int node){
	if(son[node].empty()) hel[node]=1;
	for(auto e:son[node]){
		dfs3(e);
		if(e==hson[node]){
			hel[node]+=hel[e]+max(val[node],val[e]+1)-val[node]+1;val[node]=max(val[node],val[e]+1);
		}else if(hel[e]>siz[e]*(dep[node]+1)){hel[node]+=hel[e];}
		else{tag[node]+=siz[e];hel[node]+=siz[e];}
	}
	val[node]+=tag[node];
}
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,n,m;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){son[i].clear();vis[i]=0;siz[i]=1;hson[i]=0;hsiz[i]=0;hel[i]=0;val[i]=0;tag[i]=0;}
		for(int i=2;i<=n;i++){cin>>fa[i];son[fa[i]].push_back(i);}
		dfs(1,0);
		dfs2(1);
		dfs3(1);
		cout<<hel[1]<<"\n";
		for(int i=1;i<=n;i++){cout<<i<<" "<<fa[i]<<" "<<dep[i]<<" "<<siz[i]<<" "<<hson[i]<<" "<<hsiz[i]<<" "<<val[i]<<" "<<hel[i]<<"\n";}
	}
}
