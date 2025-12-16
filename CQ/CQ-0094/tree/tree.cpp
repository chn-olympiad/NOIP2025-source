#include<bits/stdc++.h>
using namespace std;
const int N=410;
struct node{
	int y,next;
}e[N];
int cnt,elast[N];
void add(int x,int y){
	e[++cnt].y=y;
	e[cnt].next=elast[x];
	elast[x]=cnt;
}
bool a[N][N];
int dfn[N],DFN,out[N];
void dfs(int u){
	dfn[u]=++DFN;
	for(int i=elast[u];i;i=e[i].next){
		int v=e[i].y;dfs(v);
	}
	out[u]=DFN;
	a[dfn[u]][out[u]]=1;
}
int b[N],Max;
bool vis[N];
void dfs(int pos,int n){
	if(pos==n+1){
		int sum=0;
		for(int j=n;j>=1;j--){
			for(int i=0;i<=n;i++)vis[i]=0;
			for(int i=j,mex=0;i>=1;i--){
				vis[b[i]]=1;while(vis[mex])mex++;
				sum+=mex*a[i][j];
			}
		}
		if(sum>Max)Max=sum;
		return;
	}
	for(int i=0;i<n;i++)b[pos]=i,dfs(pos+1,n);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;scanf("%d",&t);
	while(t--){
		int n,m;scanf("%d%d",&n,&m);
		cnt=0;for(int i=1;i<=n;i++)elast[i]=0;
		for(int i=2,f;i<=n;i++)scanf("%d",&f),add(f,i);
		for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)a[i][j]=0;
		DFN=0;dfs(1);
		Max=0;dfs(1,n);printf("%d\n",Max);
	}
	return 0;
}
