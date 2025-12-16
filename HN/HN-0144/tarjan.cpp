#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
const int N=1e5+10;
int dfn[N],low[N];
int id[N],sz[N];
int n,m,tot,ans;
vector<int>e[N];
stack<int>st;
bitset<N>ins;
void tarjan(int u){
	low[u]=dfn[u]=++tot;
	st.push(u);
	ins[u]=1;
	for(auto v:e[u]){
		if(!dfn[v]){
			tarjan(v);
			low[u]=min(low[u],low[v]);
		}else if(ins[v])low[u]=min(low[u],dfn[v]);
	}
	if(dfn[u]==low[u]){
		ans++;
		while(!st.empty()){
			int v=st.top();
			st.pop();
			ins[v]=0;
			id[u]=ans;
			sz[ans]++;
			if(v==u)break;
		}
	}
}
int main(){
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		int u,v;
		cin>>u>>v;
		e[u].push_back(v);
	}
	for(int i=1;i<=n;i++)
		if(!dfn[i])
			tarjan(i);
	
	return 0;
}