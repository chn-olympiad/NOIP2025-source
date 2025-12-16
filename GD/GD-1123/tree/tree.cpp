#include<bits/stdc++.h>
using namespace std;
const int MAXN=8e3+10;
int T,n,m,hd[MAXN],to[MAXN],nxt[MAXN],fw,a[MAXN],ans,vis[MAXN];
void add(int x,int y){
	nxt[++fw]=hd[x];
	to[fw]=y,hd[x]=fw;
}
bitset<MAXN> b[MAXN];
int js(int x){
	b[x]=0,b[x][a[x]]=1;
	int sum=0;
	for(int i=hd[x];i;i=nxt[i]){
		int v=to[i];
		sum+=js(v),b[x]|=b[v];
	}
	for(int i=0;i<=n+1;i++) if(!b[x][i]) return sum+i;
}
void dfs(int x){
	if(x>n){
		ans=max(js(1),ans);
		return;
	}
	for(int i=0;i<=vis[x];i++){
		a[x]=i;
		for(int j=hd[x];j;j=nxt[j]){
			int v=to[j];
			vis[v]=i;
		}
		dfs(x+1);
	}
}
void work(){
	memset(hd,0,sizeof(hd)),fw=0;
	scanf("%d%d",&n,&m);
	for(int i=2,x;i<=n;i++) scanf("%d",&x),add(x,i),vis[i]=n;
	vis[1]=n,dfs(1),printf("%d\n",ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) work();
	return 0;
}
