#include<bits/stdc++.h>
using namespace std;
const int sz=8000;
int t,n,m,p[sz+5];
bool fl[sz+5][sz+5];
bool exi[sz+5][sz+5];
int a[sz+5],sum,ans;
void dfs(int x){
	if(x==n+1){
		sum=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++)
				exi[i][j]=0;
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				if(fl[i][j]) exi[j][a[i]]=1;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				if(!exi[i][j]){
					sum+=j;
					break;
				}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
void solve1(){
	ans=0;dfs(1);
	printf("%d\n",ans);
}
int h[sz+5],to[sz+5],nxt[sz+5],tot;
void add_edge(int u,int v){
	to[++tot]=v;
	nxt[tot]=h[u];
	h[u]=tot;
}
int now;
int mxd[sz+5];
void dfs(int x,int f,int d){
	mxd[x]=d;
	for(int i=h[x];i;i=nxt[i]){
		if(to[i]==f) continue;
		dfs(to[i],x,d+1);
		mxd[x]=max(mxd[x],mxd[to[i]]);
	}
	ans+=mxd[x]-d+1;
}
void solve(){
	memset(fl,0,sizeof fl);
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++) scanf("%d",&p[i]);
	for(int i=1;i<=n;i++){
		now=i;
		while(now){
			fl[i][now]=1;
			now=p[now];
		}
	}
	if(n<=7) solve1();
	else{
		ans=0;
		for(int i=1;i<=n;i++) h[i]=0;
		tot=0;
		for(int i=2;i<=n;i++) add_edge(p[i],i); 
		dfs(1,0,1);
		printf("%d\n",ans);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
