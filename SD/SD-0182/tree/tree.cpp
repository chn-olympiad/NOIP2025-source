//HRH
#include<bits/stdc++.h>
using namespace std;
const int N=5e6+100;
const long long Q=998244353;
long long n,m,T,op;
long long Ans=0;
int fa[10010],f[10010];
int head[100010],nxt[N],to[N],E;
vector<int>g[8010];
void chi(int a,int b){
	nxt[E]=head[a];
	to[E]=b;head[a]=E++;
}
void dfs(int x){
	g[x].clear();
	g[x].push_back(f[x]);
	for(int i=head[x];i!=-1;i=nxt[i]){
		int v=to[i];dfs(v);
		for(int j=0;j<g[v].size();j++){
			g[x].push_back(g[v][j]);
		}
	}sort(g[x].begin(),g[x].end());
	int K=0;
	for(int i=0;i<g[x].size();i++){
		if(g[x][i]==K)K++;
		else break;
	}Ans+=K;
}
void tui(){
	double t=50000,ed=1e-8,d=0.996;
	while(t>=ed){
		int x=rand()%n+1,y=rand()%(n+1);
		int k=f[x];Ans=0;
		f[x]=y;dfs(1);
		if(Ans<=op&&exp(double(Ans-op)/t)*RAND_MAX<rand())f[x]=k;
		else op=Ans;t*=d;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	srand(time(0));
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			head[i]=-1;f[i]=0;
		}op=n;E=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			chi(fa[i],i);
		}
		for(int i=1;i<=100;i++)tui();
		printf("%lld\n",op);
	}
	return 0;
} 
/*!noip@Nov29,2025:dream*/

