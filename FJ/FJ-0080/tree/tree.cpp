#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0;
	char c=getchar();
	for(;(c<'0')||(c>'9');c=getchar());
	for(;('0'<=c)&&(c<='9');c=getchar()){
		x=(x<<1)+(x<<3)+(c-48);
	}
	return x;
}
int fa[8010],f[2010][2010],g[2010],sze[8010];
int first[8010],nxt[16010],to[16010],js;
inline void add(int x,int y){
	to[++js]=y;
	nxt[js]=first[x];
	first[x]=js;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read(),n,m,ans;
	while(T--){
		for(register int i=1;i<=js;++i){
			nxt[i]=to[i]=0;
		}
		js=0;
		n=read(),m=read();
		for(register int i=1;i<=n;++i){
			first[i]=0;sze[i]=1;
		}
		for(register int i=2;i<=n;++i){
			fa[i]=read();
			add(fa[i],i);
		}
		for(register int i=1;i<=n;++i){
			for(register int j=0;j<=n;++j){
				f[i][j]=0;
			}
		}
		for(register int i=n;i>=1;--i){
			for(register int j=first[i],u;j;j=nxt[j]){
				for(register int k=0;k<=n;++k){
					g[k]=f[i][k];
					f[i][k]=0;
				}
				u=to[j];
				for(register int k=0;k<=sze[i];++k){
					for(register int w=0;w<=sze[u];++w){
						f[i][max(k,w)]=max(f[i][max(k,w)],g[k]+f[u][w]);
					}
					f[i][k+sze[u]]=max(f[i][k+sze[u]],g[k]);
				}
				sze[i]+=sze[u];
			}
			for(register int j=0;j<=sze[i];++j){
				g[j]=f[i][j];
			}
			for(register int j=0;j<=sze[i]-1;++j){
				f[i][j+1]=g[j]+j+1;
			}
		}
		ans=0;
		for(register int i=0;i<=n;++i){
			ans=max(ans,f[1][i]);
		}
		printf("%d\n",ans);
	}	
	return 0;
} 
