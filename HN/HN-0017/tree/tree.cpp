#include<bits/stdc++.h>
using namespace std;
const int inf=0x3f3f3f3f;
int n,T,m,f[365][365][365],g[365][365],siz[365],ans;
vector<int>e[8005];
void dfs(int cur){
	for(int x:e[cur])
		dfs(x);
	f[cur][0][1]=0,siz[cur]=1;
	for(int x:e[cur]){
		for(int i=0;i<=siz[cur]+siz[x];i++)
			for(int j=0;i+j<=siz[cur]+siz[x];j++)
				g[i][j]=-inf;
		for(int i1=0;i1<=siz[cur];i1++)
			for(int j1=0;i1+j1<=siz[cur];j1++)
				if(f[cur][i1][j1]>=0)
					for(int i2=0;i2<=siz[x];i2++)
						for(int j2=0;i2+j2<=siz[x];j2++)
							if(f[x][i2][j2]>=0)
								g[max(i1,i2)][j1+j2]=max(g[max(i1,i2)][j1+j2],f[cur][i1][j1]+f[x][i2][j2]);
		siz[cur]+=siz[x];
		for(int i=0;i<=siz[cur];i++)
			for(int j=0;i+j<=siz[cur];j++)
				f[cur][i][j]=max(f[cur][i][j],g[i][j]);
	}
	for(int i=1;i<=siz[cur];i++)
		for(int j=siz[cur]-i;j>=0;j--)
			f[cur][i][j]=max(f[cur][i][j],f[cur][i-1][j+1]);
	for(int i=0;i<=siz[cur];i++)
		for(int j=0;i+j<=siz[cur];j++)
			if(f[cur][i][j]>=0)
				f[cur][i][j]+=i;
}
int main(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cin>>T;
	while(T--){
		cin>>n>>m,memset(f,-0x3f,sizeof(f));
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=2,x;i<=n;i++)
			cin>>x,e[x].emplace_back(i);
		if(m<=2){
			int ans=0,tmp=0;
			for(int i=2,x;i<=n;i++)
				if(!e[i].empty())
					x=e[i].size(),ans+=x+2,tmp=max(tmp,x+2);
			for(int x:e[1])
				if(e[x].empty())
					tmp++;
			cout<<ans+tmp<<'\n';
			continue;
		}
		dfs(1),ans=-inf;
		for(int i=0;i<=n;i++)
			for(int j=0;i+j<=n;j++)
				ans=max(ans,f[1][i][j]);
		cout<<ans<<'\n';
	}
	return 0;
}