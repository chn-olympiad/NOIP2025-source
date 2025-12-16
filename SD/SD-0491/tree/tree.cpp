#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
//#define debug
using namespace std;
const int N=8e3+1e1;
int t,n,m,p[N];
vector<int> tr[N];
int sn[N],w[N],mex[N];
int maxx,x;
long long cnt;
bool fl,ip[N];

void dfs(int u){
	if(tr[u].empty()){
		sn[u]=1;
		return;
	}
	for(int i=0,v;i<tr[u].size();++i){
		v=tr[u][i];
		dfs(v);
		sn[u]+=sn[v];
	}
	sn[u]++;
}
void dfs2(int u,bool ipx){
	ip[u]=ipx;
	fl=1;
	for(int i=0;i<tr[u].size();++i)
		if(tr[tr[u][i]].size()) fl=0;
	if(fl){
		w[u]=sn[u]-1;
		if(ip[u]==0) return;
		for(int i=0;i<tr[u].size();++i)
			ip[tr[u][i]]=1;
		return;
	}
	/*
	if(tr[u].empty()){
		w[u]=0;
		return;
	}
	*/
	maxx=0;
	for(int i=0;i<tr[u].size();++i){
		//maxx=max(maxx,sn[tr[u][i]]);
		if(maxx<sn[tr[u][i]]){
			maxx=sn[tr[u][i]];
			x=tr[u][i];
		}
	}
	w[u]=maxx;
	for(int i=0;i<tr[u].size();++i){
		if(tr[u][i]==x) dfs2(tr[u][i],1);
		else dfs2(tr[u][i],0);
	}
}
void dfs3(int u){
	fl=1;
	for(int i=0;i<tr[u].size();++i)
		if(tr[tr[u][i]].size()) fl=0;
	if(ip[u]&&fl){
		cnt+=(w[u]+1+1);
		return;
	}
	/*
	if(tr[u].empty()&&(ip[u]==0)){
		cnt++;
		return;
	}
	*/
	for(int i=0;i<tr[u].size();++i)
		dfs3(tr[u][i]);
	cnt+=(w[u]+1);
	return;
}
int main(){
	std::ios::sync_with_stdio(false);
	#ifndef debug
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	#endif
	#ifdef debug
	freopen("tree1.in","r",stdin);
	freopen("tree1.out","w",stdout);
	#endif
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) sn[i]=ip[i]=0;
		for(int i=1;i<=n;++i) tr[i].clear();
		for(int i=2;i<=n;++i){
			cin>>p[i];
			tr[p[i]].push_back(i);
		}
		dfs(1);
		dfs2(1,1);
		cnt=0;
		dfs3(1);
		cout<<cnt<<'\n';
	}
	return 0;
}
