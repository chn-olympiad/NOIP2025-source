#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=400;
int T,n,m,cnt,h[N],siz[N],f[N][N][N],g[N][N];
struct edge{
	int next,to;
}a[N];
void add(int x,int y){
	a[++cnt]={h[x],y};
	h[x]=cnt;
}
void dfs(int x){
	siz[x]=1;
	f[x][0][1]=f[x][1][0]=0;
	for(int i=h[x];i;i=a[i].next){
		dfs(a[i].to);
		for(int j=0;j<=siz[x]+siz[a[i].to];j++){
			for(int k=0;k<=siz[x]+siz[a[i].to]-j;k++)g[j][k]=-1e9;
		}
		for(int t=siz[x];t>=0;t--){
			for(int p=siz[x]-t;p>=0;p--){
				if(f[x][t][p]<0)continue;
				for(int j=siz[a[i].to];j>=0;j--){
					for(int k=siz[a[i].to]-j;k>=0;k--){
						if(f[a[i].to][j][k]<0)continue;
						g[max(j,t)][k+p]=max(g[max(j,t)][k+p],f[a[i].to][j][k]+f[x][t][p]);
					}
				}
			}
		}
		siz[x]+=siz[a[i].to];
		for(int j=0;j<=siz[x]+siz[a[i].to];j++){
			for(int k=0;k<=siz[x]+siz[a[i].to]-j;k++)f[x][j][k]=g[j][k];
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x]-i;j++){
			// printf("%d %d %d:%d\n",x,i,j,f[x][i][j]);
			if(i)f[x][i][j]=max(f[x][i][j],f[x][i-1][j+1]);
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x]-i;j++){
			f[x][i][j]+=i;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d %d",&n,&m);
		cnt=0;
		for(int i=1;i<=n;i++)h[i]=0;
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			add(x,i);
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++)f[i][j][k]=-1e9;
			}
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++){
			ans=max(ans,f[1][i][0]);
		}
		printf("%d\n",ans);
	}
	return 0;
}