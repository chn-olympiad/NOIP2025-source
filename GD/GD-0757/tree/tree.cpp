#include<bits/stdc++.h>
using namespace std;
int siz[8010],dep[8010],son[8010],ans,T,n,m,fa[8010];
vector<int> E[8010];
void dfs1(int k,int f){
	siz[k]=1;
	dep[k]=dep[f]+1;
	int maxn=0;
	
	for(int i=0;i<E[k].size();i++){
		if(E[k][i]==f) continue;
		dfs1(E[k][i],k);
		siz[k]+=siz[E[k][i]];
		if(siz[E[k][i]]>maxn){
			son[k]=E[k][i];
			maxn=siz[E[k][i]];
		}
	}
}

void dfs2(int k,int f){
//	cout<<son[k]<<endl;
	if(son[k]) dfs2(son[k],k);
//	cout<<k<<" "<<siz[k]<<endl;
	ans=ans+siz[k];
	
	
} 
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	while(T--){
		memset(dep,0,sizeof(dep));
		memset(siz,0,sizeof(siz));
		cin>>n>>m;
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			E[fa[i]].push_back(i);
		}
		dfs1(1,0);
		
		dfs2(1,0);
		cout<<ans<<endl;
		for(int i=1;i<=n;i++) {
			E[i].clear();
		}
	}
	
	
	return 0;
} 
