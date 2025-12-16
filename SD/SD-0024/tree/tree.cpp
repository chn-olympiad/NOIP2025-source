#include <bits/stdc++.h>
using namespace std;
int g[410][410],ff[365][365][365],f[365][365][365],siz[8010],fa[8010],pref[8010],preff[8010];
vector<int> v[8010];
void ckmax(int &x,int y){
	if(y>x)x=y;
}
void dfs(int u){
	ff[u][0][0]=0,siz[u]=0;
	for(int j:v[u]){
		dfs(j);
		for(int i=0;i<=siz[u]+siz[j];i++)
			for(int k=0;k<=siz[u]+siz[j];k++)g[i][k]=-(int)(1e9);
		for(int i=0;i<=siz[j];i++)
			for(int ii=0;ii<=siz[u];ii++){
				pref[0]=f[j][i][0],preff[0]=ff[u][ii][0];
				for(int k=1;k<=siz[j];k++)pref[k]=max(pref[k-1],f[j][i][k]);
				for(int k=siz[j]+1;k<=siz[u];k++)pref[k]=pref[k-1];
				for(int k=1;k<=siz[u];k++)preff[k]=max(preff[k-1],ff[u][ii][k]);
				for(int k=siz[u]+1;k<=siz[j];k++)preff[k]=preff[k-1];
				for(int k=0;k<=siz[j];k++)ckmax(g[i+ii][k],f[j][i][k]+preff[k]);
				for(int k=0;k<=siz[u];k++)ckmax(g[i+ii][k],pref[k]+ff[u][ii][k]);
			}
		for(int i=0;i<=siz[u]+siz[j];i++)
			for(int k=0;k<=siz[u]+siz[j];k++)ff[u][i][k]=g[i][k];
		siz[u]+=siz[j];
	}
	for(int i=0;i<=siz[u]+1;i++)
		for(int j=0;j<=siz[u]+1;j++)f[u][i][j]=-(int)(1e9);
	for(int i=0;i<=siz[u];i++)
		for(int j=0;j<=siz[u];j++){
			ckmax(f[u][i+1][j],ff[u][i][j]+j);
			for(int k=j+1;k<=siz[u]+1;k++)if(k-j-1<=i)ckmax(f[u][i-(k-j-1)][k],ff[u][i][j]+k);
		}
	siz[u]++;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		int n,m,ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=2;i<=n;i++)scanf("%d",fa+i),v[fa[i]].push_back(i);
		dfs(1);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)ans=max(ans,f[1][i][j]);
		printf("%d\n",ans);
	}
}
