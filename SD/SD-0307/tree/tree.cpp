#include<bits/stdc++.h>
#include<vector>
using namespace std;
#define N 8003
int T;
int fa[N],son[N],top[N];
int len[N];
int val[N];
vector<int> e[N];
int clpf(int x,int fa){
	if(e[x].empty())return 1;
	int res=0;
	for(auto i:e[x]){
		if(clpf(i,x))
	}res++;
	return res;
}
int main(){
	scanf("%d",&T);
	while(T--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;++i){
			scanf("%d",&fa[i]);len[i]=1;
			e[fa[i]].push_back(i);
		}fa[1]=0;
		clpf(1,1);
		
		for(int i=0;i<=n+1;++i)e[i].clear();
	}
	return 0;
}
