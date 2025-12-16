#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],ans,nw[8005];
int e[8005],nxt[8005],h[8005],idx;
void add(int a,int b){
	e[++idx]=b,nxt[idx]=h[a],h[a]=idx;
}
void dfs(int u){
	nw[u]=-1;
	if(!h[u]){
		if(nw[p[u]]=-1)ans++;
		nw[p[u]]++;
		return;
	}
	for(int i=h[u];i;i=nxt[i]){
		int v=e[i];
		dfs(v);
	}
	ans+=nw[u]+2;
	nw[p[u]]=nw[u]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>p[i],add(p[i],i);
		dfs(1);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)h[i]=0;
		idx=0;
	}
	return 0;
}