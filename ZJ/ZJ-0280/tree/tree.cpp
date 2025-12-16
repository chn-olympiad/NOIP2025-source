#include<bits/stdc++.h>
using namespace std;
namespace IO{
	inline int read(){
		int res=0;
		char c=getchar();
		while(c<'0'||'9'<c)	c=getchar();
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return res;
	}
	inline void print(int num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(int num){
		print(num);
		putchar('\n');
		return;
	}
}
using namespace IO;
const int kMaxN=405;
const int kMaxM=805;
const int inf=1e9+9;
int n,m;
int dp[kMaxN][kMaxN][kMaxN];
namespace Tree{
	int Root=1;
	struct E{
		int to,qx;
	}e[kMaxN];
	int hd[kMaxN],elen;
	inline void addeg(int x,int y){
		++elen;
		e[elen]={y,hd[x]};
		hd[x]=elen;
		return;
	}
	int fa[kMaxN],len[kMaxN],tmp[kMaxN][kMaxN];
	inline void dfs(int u){
		int i,j,k,p,q,czs,v;
		len[u]=1;
		for(k=hd[u];k;k=e[k].qx){
			v=e[k].to;
			dfs(v);
			for(i=0;i<=len[u]+len[v];++i)
				for(j=0;j<=len[u]+len[v];++j)
					tmp[i][j]=0;
			for(i=len[u];i>=0;--i){
				for(j=len[u]-i;j>=0;--j){
					for(p=len[v];p>=0;--p){
						for(q=len[v]-p;q>=0;--q){
							czs=max(i,p);
							tmp[czs][j+q]=max(tmp[czs][j+q],dp[u][i][j]+dp[v][p][q]);
						}
					}
				}
			}
			len[u]+=len[v];
			for(i=0;i<=len[u];++i)
				for(j=0;j<=len[u];++j)
					dp[u][i][j]=max(dp[u][i][j],tmp[i][j]);
			for(i=0;i<=len[u];++i){
				for(j=0;j<=len[u];++j){
					for(p=0;p<=j;++p){
						dp[u][i+p][j-p]=max(dp[u][i+p][j-p],dp[u][i][j]);
					}
				}
			}
		}
		if(!hd[u]){
			dp[u][0][0]=0,dp[u][0][1]=0;
			dp[u][1][0]=1,dp[u][1][1]=-inf;
		}
		else{
			for(i=0;i<=len[u];++i)
				for(j=0;j<=len[u];++j){
					dp[u][i][j]+=i;
			}
		}
		return;
	}
}
using namespace Tree;
inline void Solve(){
	int i,j,ans=0;
	n=read(),m=read();
	for(i=1;i<=n;++i) hd[i]=0;
	elen=0;
	for(i=2;i<=n;++i){
		fa[i]=read();
		addeg(fa[i],i);
	}
	int k;
	for(i=1;i<=n;++i){
		for(j=0;j<=n;++j)
			for(k=0;k<=n;++k)
				dp[i][j][k]=0;
	}
	dfs(Root);
	for(i=0;i<=n;++i)
		for(j=0;j<=n;++j)
			ans=max(ans,dp[Root][i][j]);
	write(ans);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	freopen("tree3.in","r",stdin);
//	freopen("cout.out","w",stdout);
	int T;
	T=read();
	for(;T;--T){
		Solve();
	}
	return 0;
}
/*







*/
