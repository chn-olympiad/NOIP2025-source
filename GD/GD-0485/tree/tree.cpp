#include<bits/stdc++.h>
using namespace std;
const int N=10010;
int n,m;
int p[N];
int e[N*5],fir[N],nx[N*5];
int o=1,anss=0;
void add(int u,int v){
	o++;
	nx[o]=fir[u];
	fir[u]=o;
	e[o]=v;
}
int f[N];
int c[N];
void dfsss(int x){
	f[x]=1e9;
	for(int l=fir[x];l;l=nx[l]){
		int v=e[l];
		if(v==p[x])continue;
		dfsss(v);
	}
}
void dfs(int x){
	if(c[x]==0){
		anss++;
		return;
	}
	f[0]=0;
	int ma=0,mac=0;
	for(int l=fir[x];l;l=nx[l]){
		int v=e[l];
		if(v==p[x])continue;
		if(c[v]>ma){
			ma=c[v];
			mac=v;
		}
	}
	f[x]=c[x];
	anss+=f[x]+1;
	for(int l=fir[x];l;l=nx[l]){
		int v=e[l];
		if(v==p[x])continue;
		if(v==mac)dfs(mac);
		else if(ma>0)dfsss(v);
	}
}
void dfss(int x){
	c[x]=0;
	for(int l=fir[x];l;l=nx[l]){
		int v=e[l];
		if(v==p[x])continue;
		dfss(v);
		c[x]=c[x]+c[v]+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		anss=0;
		o=1;
		memset(fir,0,sizeof(fir));
		memset(e,0,sizeof(e));
		memset(nx,0,sizeof(nx));
		memset(c,0,sizeof(c));
		memset(f,0,sizeof(f));
		cin>>n>>m;
		if(m==2){
			
		}
		for(int i=2;i<=n;i++){
			fir[i]=0;
			cin>>p[i];
			add(i,p[i]);
			add(p[i],i);
		}
		dfss(1);
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++){
			if(c[i]>=f[i])ans=ans+f[i]+1;
		}
		cout<<ans-1<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
7 2
1 1 2 2 2 3

1
13 12
1 1 3 4 5 5 7 7 9 9 6 12

!noip@Nov29,2025:dream
*/
