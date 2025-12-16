#include<bits/stdc++.h>
using namespace std;
int T,n,m,k,t,s,mx,a[8005],hd[100005],nt[200005],to[200005],bz[100005],bb[100005];
void add(int x,int y){
	nt[++k]=hd[x];
	to[k]=y;
	hd[x]=k;
}
void ss(int d){
	for(int i=hd[d];i;i=nt[i]){
		if(bb[to[i]]) continue;
		bb[to[i]]=bz[a[to[i]]]=1,ss(to[i]);
	}
}
void dfs(int d){
	if(d>n){
		s=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) bz[j]=bb[j]=0;
			bz[a[i]]=bb[i]=1,ss(i),t=-1;
			for(int j=0;bz[j];j++) t=j;
			s+=t+1;
		}
		mx=max(mx,s);
		return; 
	}
	for(int i=0;i<=n;i++) a[d]=i,dfs(d+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=2,x;i<=n;i++) scanf("%d",&x),add(x,i);
		dfs(1),printf("%d\n",mx);
	}
	return 0;
}
