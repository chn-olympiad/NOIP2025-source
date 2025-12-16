#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char c=0;
	while(!isdigit(c)){if(c=='-')	f=-1;c=getchar();}
	while(isdigit(c)){x=(x<<3)+(x<<1)+(c&15);c=getchar();}
	return x*f;
}
int T,n,m,u,v,f[14][1<<14],g[14][1<<14];
vector<int> e[210000];
void dfs(int x){
	for(int i=0;i<n;i++)
		f[x][1<<i]=0;
	for(int y:e[x]){
		dfs(y);
		for(int j=0;j<(1<<n);j++){
			for(int k=0;k<(1<<n);k++)
				g[x][k|j]=max(g[x][k|j],f[x][k]+f[y][j]);
		}
		for(int j=0;j<(1<<n);j++){
			f[x][j]=g[x][j];
			g[x][j]=-1e9;
		}
	}
	for(int i=0;i<(1<<n);i++){
		int res=n;
		for(int k=0;k<n;k++)
			if(!(i>>k&1)){
				res=k;
				break;
			}
		f[x][i]+=res;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=2;i<=n;i++)
			e[read()].push_back(i);
		if(n<=13){
			memset(f,-0x3f,sizeof(f));
			memset(g,-0x3f,sizeof(g));
			dfs(1);
			int ans=0;
			for(int i=1;i<(1<<n);i++)
				ans=max(ans,f[1][i]);
			cout<<ans<<"\n";
		}
	}
	return 0;
}

