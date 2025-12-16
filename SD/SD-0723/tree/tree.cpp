#include<bits/stdc++.h> 
using namespace std;
#define int long long
int n,m;
struct node{
	int u,v,nxt;
}a[101000];
int he[8100],tot;
void add(int u,int v){
	a[++tot]={u,v,he[u]};
	he[u]=tot;
}
int num[8100];
int tong[10][10];
int sum;
void dfs(int u){
	tong[u][num[u]]=1;
	for(int i=he[u];i;i=a[i].nxt){
		int v=a[i].v;
		dfs(v);
		for(int i=0;i<n;i++){
			tong[u][i]|=tong[v][i];
		}
	}
	for(int i=0;i<n;i++){
		if(tong[u][i]==0){
			sum+=i;
			break;
		}
	}
}
int res;
void dfs1(int u){
	if(u==n+1){
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				tong[i][j]=0;
			}
		}
		sum=0;
		dfs(1);
		res=max(res,sum);
		return;
	}
	for(int i=0;i<n;i++){
		num[u]=i;
		dfs1(u+1);
	}
}
void init(){
	tot=0;
	res=0;
	for(int i=1;i<=n;i++){
		he[i]=0;
		num[i]=0;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		init();
		for(int i=2;i<=n;i++){
			int u;
			scanf("%lld",&u);
			add(u,i);
		}
		if(n<=7){
			dfs1(1);
			printf("%lld\n",res);
		}
	}
	return 0;
}

