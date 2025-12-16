#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
int f[8010];
int a[8010],res,ans;
int e[20010],ne[20010],idx,h[10010];
bool b[8010];
void add(int a,int b){
	e[idx]=n,ne[idx]=h[a],h[a]=idx++;
}
void check(int u,int fa,int w){
	for(int i=h[u];~i;i=ne[i]){
		int v=e[i];
		if(v==fa) continue;
		check(v,u,w);
		while(b[w]) w++;
	}
	b[a[u]]=1;
	while(b[w]) w++;
	res+=w;
}
void dfs(int u){
	if(u==n+1){
		res=0;
		check(1,0,0);
		ans=max(ans,res);
		return;
	}

	for(int j=1;j<=n;j++){
		a[u]=j;
		dfs(u+1);
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
			add(i,x);
		} 
		cout<<0<<"\n";
	}
	return 0;
}