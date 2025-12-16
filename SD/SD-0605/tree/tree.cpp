#include<iostream>
#include<cstring>
#include<cstdio>
#include<vector>
#define pb emplace_back
using namespace std;
int p[15],a[15],S[15],ans,n;
vector<int>T[15];
int sol(int u){
	int siz=T[u].size(),cur=0;
	S[u]|=(1<<a[u]);
	if(!siz){
		if(!a[u])return 1;
		else return 0;
	}
	for(int i=0,v;i<siz;++i){
		v=T[u][i];
		cur+=sol(v);
		S[u]|=S[v];
	}
	for(int i=0;i<=n+1;++i){
		if(((S[u]>>i)&1)==0){
			cur+=i;
			break;
		}
	}
	return cur;
}
void dfs(int u){
	if(u==n+1){
		memset(S,0,sizeof(S));
		ans=max(ans,sol(1));
		return;
	}
	for(int i=0;i<=n;++i)a[u]=i,dfs(u+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,m;cin>>t;
	while(t--){
		cin>>n>>m;ans=0;
		memset(p,0,sizeof(p));
		for(int i=1;i<=n;++i)T[i].clear();
		for(int i=2;i<=n;++i){
			cin>>p[i];
			T[p[i]].pb(i);
		}
		dfs(1);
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
