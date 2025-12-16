#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
typedef long long ll;
const int N=8e3+5;
const int M=21;
const int S=(1<<20)+5;
const int inf=1e9;
int n,m,s,p[N],f[M][S],tmp[S],mex[S];
vector<int> g[N];
void dfs(int u){
	for(int i=0;i<=s;i++) f[u][i]=-inf;
	f[u][0]=0;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v);
		for(int j=0;j<=s;j++) tmp[j]=f[u][j];
		for(int j=0;j<=s;j++)
			for(int k=0;k<=s;k++)
				tmp[j|k]=max(tmp[j|k],f[u][j]+f[v][k]);
		for(int j=0;j<=s;j++) f[u][j]=tmp[j];
	}
	for(int i=0;i<=s;i++) tmp[i]=f[u][i];
	for(int i=0;i<=s;i++)
		for(int j=0;j<n;j++)
			tmp[i|(1<<j)]=max(tmp[i|(1<<j)],f[u][i]+mex[i|(1<<j)]);
	for(int i=0;i<=s;i++) f[u][i]=tmp[i];
	for(int i=0;i<n;i++) f[u][(1<<i)]=max(f[u][(1<<i)],(int)(i==0));
}
void solve(){
	read(n);read(m);
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++) read(p[i]),g[p[i]].emplace_back(i);
	if(n<=20){
		s=(1<<n)-1;
		for(int i=0;i<=s;i++){
			mex[i]=0;
			for(int j=0;j<=n;j++)
				if(i>>j&1) ++mex[i];
				else break;
		}	
		dfs(1);
		int ans=0;
		for(int i=0;i<=s;i++) ans=max(ans,f[1][i]);
		write(ans);
		putchar('\n');
	}
	else write(n),putchar('\n');
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int c=1,T=1;
	read(T);
	while(T--) solve();
	return 0;
} 
