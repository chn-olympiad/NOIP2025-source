#include<bits/stdc++.h>
using namespace std;
int n,m,t,f[8005],lenx,,ne[8005],h[8005],e[8005],sum[8005],num[8005],mo;
void add(int a,int b){
	e[++lenx]=b;
	ne[lenx]=h[a];
	h[a]=lenx;
}
void dfs1(int u){
	if(h[u]==-1){
		sum[u]=1;
		num[u]=1;
		return ;
	}
	int num1=0;
	for(int i=h[u];~i;i=ne[i]){
		int v=e[i];
		dfs1(v);
		sum[u]+=sum[v];
		num1=max(num1,num[v]);
	}
	num[u]=num1+sum[u];
	return ;
}
void dfs2(int u){
	if(h[u]==-1){
		mo=u;
		return ;
	}
	int num1=0;
	int hao=0;
	for(int i=h[u];~i;i=ne[i]){
		int v=e[i];
		if(num1<num[v]){
			hao=v;
			num1=num[v];
		}
	}
	dfs2(hao);
	return ;
}
void dfs3(int u){
	for(int i=){
		
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(h,-1,sizeof(h));
		scanf("%d %d",&n,&m);
		for(int i=2;i<=n;i++) scanf("%d",&f[i]);
		dfs1(1);
		dfs2(1);
		dfs3(mo);
	}
	fclose(stdin);
	fclose(stdout);
} 
