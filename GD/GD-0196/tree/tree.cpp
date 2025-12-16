#include<bits/stdc++.h>
using namespace std;
const int N=363,M=8e4+10;
int ls[M],nx[M],e[M],em;
void insert(int x,int y)
{
	e[++em]=y,nx[em]=ls[x],ls[x]=em;
	return ;
}
int f[N][N][N],pre[N][N],w[N][N];
int o,n,m,fa[M],siz[M];
void dfs(int x)
{
	for(int i=ls[x];i;i=nx[i]) dfs(e[i]);
	f[x][1][0]=0; siz[x]=1;
	for(int i=ls[x];i;i=nx[i]){
		for(int j=0;j<=siz[e[i]];j++){
			for(int k=0;k<=siz[e[i]]-j;k++){
				if(k==0) pre[j][k]=f[e[i]][j][k];
				else pre[j][k]=max(pre[j][k-1],f[e[i]][j][k]);
			}
		}
		for(int j=0;j<=siz[x];j++){
			for(int p=0;p<=siz[e[i]];p++){
				for(int k=0;k<=siz[x]-j;k++){
					w[j+p][k]=max(w[j+p][k],f[x][j][k]+pre[p][min(k,siz[e[i]]-p)]);
				}
			}
		}
		for(int j=0;j<=siz[x];j++){
			for(int k=0;k<=siz[x]-j;k++){
				if(k==0) pre[j][k]=f[x][j][k];
				else pre[j][k]=max(pre[j][k-1],f[x][j][k]);
			}
		}
		for(int j=0;j<=siz[e[i]];j++){
			for(int p=0;p<=siz[x];p++){
				for(int k=0;k<=siz[e[i]]-j;k++){
					w[j+p][k]=max(w[j+p][k],f[e[i]][j][k]+pre[p][min(k,siz[x]-p)]);
//					if(x==2&&k==1) cout<<j+p<<" "<<f[e[i]][j][k]<<" "<<pre[p][min(k,siz[x]-p)]<<" "<<w[j+p][k]<<endl;
				}
			}
		}
		siz[x]=siz[x]+siz[e[i]];
		for(int j=0;j<=siz[x];j++){
			for(int k=0;k<=siz[x]-j;k++){
				f[x][j][k]=w[j][k]; w[j][k]=0;
			}
		}
	}
//	cout<<x<<endl;
//	for(int i=0;i<=siz[x];i++){
//		for(int j=0;j<=siz[x]-i;j++){
//			cout<<f[x][i][j]<<" ";
//		}
//		cout<<endl;
//	}
	for(int i=siz[x];i>=0;i--){
		for(int j=0;j<=siz[x]-i;j++){
			f[x][i][j]=max(f[x][i+1][j-1],f[x][i][j]);
		}
	}
//	cout<<x<<endl;
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x]-i;j++){
			f[x][i][j]=f[x][i][j]+j;
//			cout<<f[x][i][j]<<" ";
		}
//		cout<<endl;
	}
	return ;
}
void mems()
{
	for(int i=1;i<=n;i++){
		for(int j=0;j<=siz[i];j++){
			for(int k=0;k<=siz[i]-j;k++){
				f[i][j][k]=0;
			}
		}
	}
	for(int i=1;i<=n;i++){
		siz[i]=0; fa[i]=0; ls[i]=0;
	}
	for(int i=1;i<=em;i++){
		e[i]=0; nx[i]=0;
	}
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&o);
	while(o--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]); insert(fa[i],i);
		}
		dfs(1); int ans=0;
		for(int i=0;i<=n;i++){
			ans=max(ans,f[1][0][i]);
		}
		printf("%d\n",ans); mems();
	}
	return 0;
}
