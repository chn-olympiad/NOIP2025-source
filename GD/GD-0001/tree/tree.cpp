#include<bits/stdc++.h>
// #define int long long
#define pb push_back
using namespace std;
inline int read(){
	int x=0,fl=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')fl=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*fl;
}
const int maxn=8010;
const int inf=1e9;

int n,m,ans;
int head[maxn],tot;
struct nd{
	int nxt,to;
}e[maxn<<1];
void add(int u,int v){e[++tot]={head[u],v};head[u]=tot;}
inline void chkmx(int &u,int v){(u<v)&&(u=v);}
namespace sub1{
	const int maxm=365;
	int f[maxm][maxm][maxm],siz[maxm];
	int g[maxm][maxm],mx[maxm][maxm];
	void dfs(int u){
		siz[u]=1;
		for(int i=head[u];i;i=e[i].nxt){
			int v=e[i].to;dfs(v);
			for(int j=0;j<=siz[u];j++){
				for(int k=0;k<=siz[u];k++)mx[j][k]=max(j?mx[j-1][k]:0,f[u][j][k]);
			}
			for(int j=0;j<=siz[v];j++){
				for(int k=0;j+k<=siz[v];k++){
					for(int l=0;l<=siz[u];l++){
						chkmx(g[j][k+l],f[v][j][k]+mx[min(siz[u],j)][l]);
					}
				}
			}
			for(int j=0;j<=siz[v];j++){
				for(int k=0;k<=siz[v];k++)mx[j][k]=max(j?mx[j-1][k]:0,f[v][j][k]);
			}
			for(int j=0;j<=siz[u];j++){
				for(int k=0;j+k<=siz[u];k++){
					for(int l=0;l<=siz[v];l++){
						chkmx(g[j][k+l],f[u][j][k]+mx[min(siz[v],j)][l]);
					}
				}
			}
			siz[u]+=siz[v];
			for(int j=0;j<=siz[u];j++){
				for(int k=0;j+k<=siz[u];k++)f[u][j][k]=g[j][k],g[j][k]=0;
			}
		}
		for(int j=1;j<=siz[u];j++){
			for(int k=0;j+k<=siz[u];k++)chkmx(f[u][j][k],f[u][j-1][k+1]);
		}
		for(int j=0;j<=siz[u];j++){
			for(int k=0;j+k<=siz[u];k++)f[u][j][k]+=j;
		}
		// cout<<u<<" "<<siz[u]<<"\n";
		// for(int j=0;j<=siz[u];j++){
			// for(int k=0;j+k<=siz[u];k++)cout<<u<<" "<<j<<" "<<k<<" "<<f[u][j][k]<<"\n";
		// }
	}
	void sovle(){
		dfs(1);ans=0;
		for(int i=0;i<=n;i++){
			for(int j=0;i+j<=n;j++)ans=max(ans,f[1][i][j]);
		}
		printf("%lld\n",ans);
		for(int u=1;u<=n;u++){
			for(int j=0;j<=siz[u];j++){
				for(int k=0;j+k<=siz[u];k++)f[u][j][k]=0;
			}
		}
	}
}
void work(){
	n=read();m=read();
	for(int i=1;i<=n;i++)head[i]=0;tot=0;
	for(int i=2;i<=n;i++)add(read(),i);
	if(n<=360)return sub1::sovle();
}


int T;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	T=read();
	while(T--)work();
}