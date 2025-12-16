#include<bits/stdc++.h>
#define int long long
#define MAXN 8005
using namespace std;
int T,n,head[MAXN],cnt,a[MAXN],ans,c[MAXN][10],deep[MAXN],tans[MAXN];
struct Edge{
	int value,next;
}edge[MAXN*2];
void addedge(int u,int v){
	edge[++cnt].value=v;
	edge[cnt].next=head[u];
	head[u]=cnt;
}
int getans(int x,int fa){
	int sum=0;
	for(int i=0;i<=n+1;i++)c[x][i]=0;
	for(int i=head[x];i;i=edge[i].next){
		int y=edge[i].value;
		if(y!=fa){
			sum+=getans(y,x);
			for(int j=0;j<=n+1;j++)c[x][j]+=c[y][j];
		}
	}
	c[x][a[x]]++;
	for(int i=0;i<=n+1;i++){
		if(!c[x][i]){
			sum+=i;
			break;
		}
	}
//	cout<<x<<' '<<a[x]<<' '<<sum<<"\n";
	return sum;
}
void bdfs(int x){
	if(x==n+1){
		ans=max(ans,getans(1,0));
		return;
	}
	for(int i=0;i<=n;i++)a[x]=i,bdfs(x+1);
}
void dfs(int x,int fa){
	deep[x]=deep[fa]+1;int maxn=0;
	for(int i=head[x];i;i=edge[i].next){
		int y=edge[i].value;
		if(y!=fa){
			dfs(y,x);
			tans[x]+=tans[y];
			maxn=max(maxn,tans[y]);
		}
	}
	tans[x]++;
	if(deep[x]==1)ans+=maxn+2;
	else if(deep[x]==2)ans+=tans[x];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		int m;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)head[i]=0;
		ans=0;
		for(int i=2;i<=n;i++){
			int u=i,v;scanf("%lld",&v);
			addedge(u,v),addedge(v,u);
		}
		if(n<=7)bdfs(1);
		else{
			dfs(1,0);
		}
		printf("%lld\n",ans);
	}
	return 0;
}

