#include<bits/stdc++.h>
using namespace std;
const int N=8010;
//对于轻树，递归，对于重，要求自我牺牲，重轻垫，重重分配 
int sz[N],e[N],h[N],idx;
void add(int u,int v){
	e[idx]=v,ne[idx]=h[u],h[u]=idx++;
}
void dfs(int u){
	sz[u]=1;
	int mx=0,id=0;
	for(int i=h[u];i!=-1;i=ne[i]){
		int y=e[i];
		dfs(y);
		sz[u]+=sz[y];
		if(sz[])
	}
}
