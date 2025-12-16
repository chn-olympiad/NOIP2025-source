#include <bits/stdc++.h>
using namespace std;
inline long long read(){
	long long c=1,f=0;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			c=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';ch=getchar();
	}
	return c*f;
}
inline void write(long long x){
	if(x<0){
		putchar('-');write(-1*x);return;
	}
	if(x>=10){
		write(x/10);
	}
	putchar('0'+x%10);return;
}
const long long N=125;
const long long inf=-1e18;
long long t,n,m,f[N][N][N],g[N][N],s[N],sz[N],h[N],w[N],ne[N],tot;
inline void add(long long a,long long b){
	w[++tot]=b;
	ne[tot]=h[a];
	h[a]=tot;
	return;
}
void dfs(long long u){
	sz[u]=1;
	for(int i=h[u];i;i=ne[i]){
		dfs(w[i]);sz[u]+=sz[w[i]];
	}
	for(int i=0;i<=sz[u];i++){
		for(int j=0;j<=sz[u];j++){
			f[u][i][j]=inf;
		}
	}
	for(int i=h[u];i;i=ne[i]){
		for(int j=0;j<=sz[u];j++){
			s[j]=inf;
		}
		s[0]=0;long long maxn=0;
		for(int j=h[u];j;j=ne[j]){
			if(i==j){
				continue;
			}
			for(int k=maxn;k>=0;k--){
				for(int l=sz[w[j]];l>=0;l--){
					s[l+k]=max(s[l+k],s[k]+g[w[j]][l]);
				}
			}
			maxn+=sz[w[j]];
		}
		for(int j=0;j<=sz[w[i]];j++){
			for(int k=0;k<=maxn;k++){
				for(int l=0;l<=sz[w[i]];l++){
					f[u][j][k+l]=max(f[u][j][k+l],s[k]+f[w[i]][j][l]);
				}
			}
		}
	}
	f[u][0][0]=max(f[u][0][0],0ll);
	for(int i=0;i<=sz[u];i++){
		for(int j=sz[u];j>=1;j--){
			f[u][i][j]=f[u][i][j-1];
		}
	}
	for(int i=0;i<=sz[u];i++){
		for(int j=1;j<=sz[u];j++){
			f[u][i+1][j-1]=max(f[u][i+1][j-1],f[u][i][j]);
		}
	}
	for(int i=0;i<=sz[u];i++){
		for(int j=0;j<=sz[u];j++){
			f[u][i][j]+=i;
		}
	}
	for(int i=0;i<=sz[u];i++){
		g[u][i]=inf;
		for(int j=0;j<=sz[u];j++){
			g[u][i]=max(g[u][i],f[u][j][i]);
		}
	}
	return;
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		for(int i=1;i<=n;i++){
			h[i]=w[i]=ne[i]=0;
		}
		tot=0;n=read();m=read();
		for(int i=2;i<=n;i++){
			long long x=read();add(x,i);
		}
		dfs(1);write(g[1][0]);putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
