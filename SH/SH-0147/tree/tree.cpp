#include<bits/stdc++.h>
using namespace std;
void file(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}
#define N 8005
struct Edge{int to,nxt;}e[N];
int hd[N],nE;
void add(int u,int v){e[++nE]=(Edge){v,hd[u]};hd[u]=nE;}
int p[N],s[N],T,n,m,res;
int calc(){
	int sum=0;
	for(int i=1;i<=n;i++){
		printf("%d ",s[i]);
		for(int k=0;k<n;k++)
			if(((s[i]>>k)&1)==0){
				sum+=k;
				break;
			}
	}
	puts("");
	return sum;
}
void dfs(int u){
	for(int k=0;k<n;k++){
		s[u]=1<<k;
		for(int i=hd[u];i;i=e[i].nxt){
			int v=e[i].to;
			dfs(v);
			s[u]|=s[v];
		}
		res=max(res,calc());
	}
}
void solve_BF(){
	res=0;
	dfs(1);
	printf("%d\n",res);
}
int main(){
	file();
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			add(p[i],i);
		}
		if(n<=7)solve_BF();
	}
	return 0;
}
