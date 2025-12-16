#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
using namespace std;
const int N=8e3+5,S=(1<<18),N1=20;
int T;
int n;
int m;
int fa[N];
int f[N1][S];
int F[S];
int mx[N];
int ans;
int e[2*N],ls[N],nx[2*N],em;
void insert(int x,int y){
	e[++em]=y;
	nx[em]=ls[x];
	ls[x]=em;
	return;
}
void dfs(int x){
	f[x][0]=0;
	for(int i=ls[x]; i; i=nx[i]){
		int v=e[i];
		dfs(v);
		for(int s1=0; s1<(1<<n); s1++){
			for(int s2=0; s2<(1<<n); s2++){
				F[s1|s2]=max(F[s1|s2],f[x][s1]+f[v][s2]);
			}
		}
		for(int s=0; s<(1<<n); s++){
			f[x][s]=F[s];
			F[s]=-inf;
		}
	}
	for(int s=0; s<(1<<n); s++){
		for(int i=0; i<n; i++){
			F[s|(1<<i)]=max(F[s|(1<<i)],f[x][s]);
		}
	}
	for(int s=0; s<(1<<n); s++){
		f[x][s]=F[s]+mx[s];
		F[s]=-inf;
	}
	return;
}
void main_(){
	for(int i=1; i<=n; i++){
		ls[i]=0;
	}
	for(int i=1; i<=em; i++){
		e[i]=nx[i]=0;
	}
	for(int i=1; i<=n; i++){
		for(int s=0; s<(1<<n); s++){
			f[i][s]=-inf;
		}
	}
	em=0;
	scanf("%d%d",&n,&m);
	for(int i=2; i<=n; i++){
		scanf("%d",&fa[i]);
		insert(fa[i],i);
	}
	for(int s=0; s<(1<<n); s++){
		for(int j=0; j<=n; j++){
			if(((s>>j)&1)==0){
				mx[s]=j;
				break;
			}
		}
	}
	for(int i=1; i<=n; i++){
		for(int s=0; s<(1<<n); s++){
			f[i][s]=-inf;
		}
	}
	for(int s=0; s<(1<<n); s++){
		F[s]=-inf;
	}
	dfs(1);
	ans=0;
	for(int i=0; i<(1<<n); i++){
		ans=max(ans,f[1][i]);
	}
	printf("%d\n",ans);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		main_();
	}
	return 0;
}
