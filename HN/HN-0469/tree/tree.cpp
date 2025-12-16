#include<bits/stdc++.h>
using namespace std;
const int maxn=47;
int n,m;
int ans=0;
int siz[maxn];
int son[maxn];
vector<int>ve[maxn];
void dfs(int x,int fa){
	siz[x]=1;
	for(int i=0;i<ve[x].size();i++){
		int v=ve[x][i];
		if(v==fa){
			continue;
		}
		dfs(v,x);
		siz[x]+=siz[v];
		if(siz[son[x]]<siz[v]){
			son[x]=v;
		}
	}
	return ;
}
void dfs2(int x,int fa,int st){
	if(x==st){
		if(ve[x].size()==1){
			ans+=1;
			return ;
		}
		ans+=siz[son[x]]+1;
		if(son[x]){
			ans+=siz[son[x]];
			dfs2(son[x],x,st);
		}
		for(int i=0;i<ve[x].size();i++){
			int v=ve[x][i];
			if(v==fa||son[x]==v){
				continue;
			}
			dfs2(v,x,v);
		}
		return ;
	}
	if(son[x]){
		ans+=siz[son[x]];
		dfs2(son[x],x,st);
	}
	for(int i=0;i<ve[x].size();i++){
		int v=ve[x][i];
		if(v==fa||son[x]==v){
			continue;
		}
		dfs2(v,x,st);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			ve[i].clear();
			siz[i]=0;
			son[i]=0;
		}
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			ve[x].push_back(i);
			ve[i].push_back(x);
		}
		if(n==1){
			cout<<1<<endl;
			continue;
		}
		dfs(1,0);
		// for(int i=1;i<=n;i++){
		// 	cout<<"siz: "<<siz[i]<<endl;
		// }
		dfs2(1,0,1);
		cout<<ans<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/