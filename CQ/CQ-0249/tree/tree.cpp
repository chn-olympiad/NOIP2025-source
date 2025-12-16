#include <bits/stdc++.h>
using namespace std;
int T;
int n,m;
int fir[1000005],nex[1000005],to[1000005],cnt;
void add(int u,int v){
	cnt++,nex[cnt]=fir[u],fir[u]=cnt,to[cnt]=v;
}
int sz[1000005],ans,cz[505][505],mmw;
void js(int u,int fa){
	for(int i=0;i<=n;i++)cz[u][i]=0;
	cz[u][sz[u]]++;
	for(int k=fir[u];k!=0;k=nex[k]){
		int v=to[k];
		if(v!=fa){
			js(v,u);
			for(int i=0;i<=n;i++)cz[u][i]+=cz[v][i];
		}
	}
	for(int i=0;i<=n;i++)
		if(cz[u][i]==0){
			mmw+=i;
			break;
		}
}
void bl(int w){
	if(w==n+1){
		mmw=0;
		js(1,0);
		ans=max(ans,mmw);
		return;
	}
	for(int k=0;k<=n;k++){
		sz[w]=k;
		bl(w+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		cnt=ans=0;
		for(int i=1;i<=n;i++)fir[i]=0;
		for(int i=2;i<=n;i++){
			int v;
			cin>>v;
			add(i,v),add(v,i);
		}
		bl(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
