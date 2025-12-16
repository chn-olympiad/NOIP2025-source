#include<bits/stdc++.h>
#define N 8005
using namespace std;
int T,n,m,p[N],d[N],nE=0,hd[N],sz[N],dmx[N],ans=0;
struct edge{
	int to,nxt;
}e[N];
void addedge(int u,int v){
	e[++nE]=(edge){v,hd[u]};
	hd[u]=nE;
}
void dfs(int u){
	dmx[u]=d[u];
	sz[u]=1;
	for(int i=hd[u];i;i=e[i].nxt){
		d[e[i].to]=d[u]+1;
		dfs(e[i].to);
		sz[u]+=sz[e[i].to];
		dmx[u]=max(dmx[u],dmx[e[i].to]);
	}
	ans+=d[u];
}
int solve(int u){
	int res=0;
	for(int i=hd[u],rt;i;i=e[i].nxt){
		rt=solve(e[i].to);
		res+=(d[u]*sz[e[i].to],rt);
	}
	return res+dmx[u]-d[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	for(int t=1;t<=T;t++){
		cin>>n>>m;
		nE=0;
		for(int i=1;i<=n;i++) hd[i]=0;
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			addedge(p[i],i);
		}
		d[1]=0;
		dfs(1);
		if(m==1){
			ans=n+1;
			cout<<ans<<endl;
			continue;
		}
		if(m==2){
			ans=0;
			int mx=0;
			for(int i=hd[1];i;i=e[i].nxt){
				if(sz[e[i].to]==1) ans--;
				ans+=(sz[e[i].to]+1);
				mx=max(sz[e[i].to],mx);
			} 
			ans+=(mx+1);
			cout<<ans<<endl;
			continue;
		}
		cout<<solve(1)<<endl;
	}
	return 0;
}

