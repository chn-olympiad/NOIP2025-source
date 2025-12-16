#include<bits/stdc++.h>
typedef long long ll;
typedef std::pair<int,int> pii;
inline void rd(){}
template<typename T,typename ...U>
inline void rd(T &x,U &...args){
	T f=1;x=0;int ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+ch-48,ch=getchar();
	x*=f;rd(args...);
}
const int N=8005,M=805,INF=1e9;
int T,n,m,fa[N];
std::vector<int> e[N];
inline void ChkMax(int &a,int b){a=std::max(a,b);}
namespace Sub2{
	inline void Solve(){
		int res=0,mx=0;
		for(int y:e[1]){
			if(e[y].size()){
				res+=e[y].size()+2;
				mx=std::max(mx,(int)e[y].size()+2);
			}else res+=1;
		}
		res+=mx;
		printf("%d\n",res);
	}
}
namespace Sub1{
	const int N=365;
	int f[N][N][N],g[N][N][N];
	int h[N][N],sz[N];
	void DFS(int x){
		sz[x]=1;
		f[x][0][0]=-INF;
		f[x][0][1]=0;
		f[x][1][0]=0;
		f[x][1][1]=-INF;
		g[x][0][0]=-INF;
		g[x][0][1]=0;
		g[x][1][0]=0;
		g[x][1][1]=0;
		for(int y:e[x]){
			DFS(y);
			for(int i=0;i<=sz[x]+sz[y];i++){
				for(int k=0;k<=sz[x]+sz[y];k++){
					h[i][k]=-INF;
				}
			}
			for(int i=0;i<=sz[x];i++){
				for(int j=0;j<=sz[y];j++){
					for(int k=0;k<=sz[x];k++){
						ChkMax(h[i+j][k],f[x][i][k]+g[y][j][std::min(k,sz[y])]);
					}
					for(int k=0;k<=sz[y];k++){
						ChkMax(h[i+j][k],g[x][i][std::min(k,sz[x])]+f[y][j][k]);
					}
				}
			}
			sz[x]+=sz[y];
			for(int i=0;i<=sz[x];i++){
				g[x][i][0]=f[x][i][0]=h[i][0];
				for(int k=1;k<=sz[x];k++){
					g[x][i][k]=std::max(g[x][i][k-1],f[x][i][k]=h[i][k]);
				}
			}
		}
		for(int i=sz[x];i>0;i--)
			for(int k=0;k<sz[x];k++){
				ChkMax(f[x][i-1][k+1],f[x][i][k]);
			}
		for(int i=0;i<=sz[x];i++){
			for(int k=0;k<=sz[x];k++)
				f[x][i][k]+=k;
		}
		for(int i=0;i<=sz[x];i++){
			g[x][i][0]=f[x][i][0];
			for(int k=1;k<=sz[x];k++)
				g[x][i][k]=std::max(g[x][i][k-1],f[x][i][k]);
		}
	}
	inline void Solve(){
		DFS(1);
		int ans=0;
		for(int i=0;i<=n;i++)ans=std::max(ans,f[1][0][i]);
		printf("%d\n",ans);
	}
}
inline void Solve(){
	rd(n,m);
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++){
		rd(fa[i]);
		e[fa[i]].push_back(i);
	}
	if(m<=2){
		Sub2::Solve();
	}else{
		Sub1::Solve();
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	rd(T);
	while(T--)Solve();
	return 0;
}

