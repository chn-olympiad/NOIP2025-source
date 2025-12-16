#include<bits/stdc++.h>
using namespace std;
int t,n,m,pre[100100],l,z[100100],maxx,ans;
struct fun{
	int from,to,next;
}ms[100100];
void add(int u,int v){
	ms[++l].from=u,ms[l].to=v,ms[l].next=pre[u],pre[u]=l;
}
int query(int x,int Z){
	Z=z[x];
	for(int i=pre[x];i;i=ms[i].next){
		int to=ms[i].to;
		Z|=query(to,0);
	} 
	int l=0,rz=Z;
	while(1){
		if(Z%2==0){
			ans+=l;
			return rz;
		}
		l++,Z/=2;
	}
	
}
void dfs(int x){
	if(x>n){
		ans=0;
		query(1,0);
		maxx=max(ans,maxx);
		return; 
	}
	for(int i=1;i<n;i++){
		z[x]=1<<(i-1);
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(pre,0,sizeof pre);
		l=maxx=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			int p;
			scanf("%d",&p);
			add(p,i); 
		}
		dfs(1);
		printf("%d\n",maxx);
	}
	return 0;
}
