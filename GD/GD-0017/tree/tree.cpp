#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <cassert>
#define int long long
using namespace std;

void cmax(int &x,int y){
	(x<y) && (x=y);
}
void read(int &x){
	x=0;
	int f=1;
	char c=getchar();
	while(!('0'<=c && c<='9')){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c && c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	x*=f;
}
vector<int> e[8010];
int t,n,m,fa[8010],dfn[8010],ed[8010],dpt[8010],dc=0;
int f[8010][810],g[8010][810];
int bit[810][8010];
void update(int z,int k,int v){
	for(;k<=n;k+=k&-k){
		bit[z][k]+=v;
	}
}
int query(int z,int k){
	int res=0;
	for(;k;k-=k&-k){
		res+=bit[z][k];
	}
	return res;
}
void getdfn(int k){
	dfn[k]=++dc;
	for(int i:e[k]){
		getdfn(i);
	}
	ed[k]=dc;
}
void getdp(int k,int d,int rt){
	if(d>dpt[rt]){
		return;
	}
	if(d!=1){
		cmax(f[rt][d],g[k][d]+(d-2)*d+query(d,dfn[k]));
	}
	for(int i:e[k]){
		getdp(i,d+1,rt);
	}
}
int sum[810];
void dfs(int k){
	for(int i:e[k]){
		dfs(i);
	}
	for(int i:e[k]){
		for(int j=1;j<=dpt[k];j++){
			sum[j]+=f[i][j];
		}
	}
	for(int i:e[k]){
		for(int j=1;j<=dpt[k];j++){
			update(j,dfn[i],sum[j]-f[i][j]);
			update(j,ed[i]+1,f[i][j]-sum[j]);
			cmax(g[k][j],sum[j]-f[i][j]+g[i][j+1]);
		}
	}
	cmax(f[k][1],g[k][1]);
	getdp(k,1,k);
	for(int i=1;i<=dpt[k];i++){
		cmax(f[k][i],sum[i]);
		f[k][i]+=i;
		g[k][i]+=i;
		sum[i]=0;
	}
//	printf("[%lld]:\n",k);
//	for(int i=1;i<=dpt[k];i++){
//		printf("[%lld]",f[k][i]);
//	}
//	putchar('\n');
//	for(int i=1;i<=dpt[k];i++){
//		printf("[%lld]",g[k][i]);
//	}
//	putchar('\n');
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--){
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
		memset(bit,0,sizeof(bit));	
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		read(n);
		read(m);
		dpt[1]=1;
		for(int i=2;i<=n;i++){
			read(fa[i]);
			e[fa[i]].push_back(i);
			dpt[i]=dpt[fa[i]]+1;
		}
		dc=0;
		getdfn(1);
		dfs(1);
		printf("%lld\n",f[1][1]);
	}
	return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
