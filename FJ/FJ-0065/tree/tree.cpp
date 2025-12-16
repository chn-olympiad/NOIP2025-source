#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N=8e3+5;
const int inf=1e18;
struct edge{
	int to,nxt;
}e[N<<1];
int n,m,fa[N],cnt,head[N];
void add(int u,int v){
	e[++cnt].to=v;e[cnt].nxt=head[u];head[u]=cnt;
}
int a[N],ans,sum,flag[10][10];
void work(int u,int fa){
	flag[u][a[u]]=1;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==fa)continue;
		work(v,u);
		for(int j=0;j<=n;j++)if(flag[v][j])flag[u][j]=1;
	}
	for(int i=0;i<=n;i++){
		if(!flag[u][i]){
			sum+=i;break;
		}
	}
}
void dfs(int step){
	if(step==n){
		sum=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)flag[i][j]=0;
		}
		work(1,0);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		a[step+1]=i;dfs(step+1); 
	}
}
void solve(){
	n=read();m=read();cnt=0;ans=0;
	for(int i=1;i<=n;i++)head[i]=0;
	for(int i=2;i<=n;i++)fa[i]=read(),add(fa[i],i),add(i,fa[i]);
//	if(n<=7){
		dfs(0);
		cout<<ans<<'\n';
//	}
}
signed main(){
	//freopen("data.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;T=read();while(T--)solve();
//	cerr<<1.0*clock()/CLOCKS_PER_SEC<<'\n';
}

