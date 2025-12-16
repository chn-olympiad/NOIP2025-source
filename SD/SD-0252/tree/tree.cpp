#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+15;
int T;
int n,m,step;
struct edge{
	int to,nxt;
}e[N];
int head[N],tot;
int a[N];
int ans,ans1;
bool b[N/2][N/2];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res*=x;
		}
		x*=x;
		y>>=1;
	}
	return res;
}
void add(int u,int v){
	e[++tot].nxt=head[u];
	e[tot].to=v;
	head[u]=tot;
}
void dfs(int u){
	b[u][a[u]]=1;
	for(int i=head[u];i!=-1;i=e[i].nxt){
		int v=e[i].to;
		dfs(v);
		for(int j=0;j<n;j++){
			if(b[v][j]){
				b[u][j]=1;
			}
		}
	}
	for(int i=0;i<n;i++){
		if(!b[u][i]){
			ans1+=i;
			return;
		}
	}
	ans1+=n;
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(head,-1,sizeof(head));
		tot=0;
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			int u;
			scanf("%lld",&u);
			add(u,i);
		}
		ans=0;
		step=0;
		int qp=qpow(n,n);
		for(int k=0;k<=qp;k++){
			int kk=k;
			for(int i=1;i<=n;i++){
				a[i]=kk%7;
				kk/=7;
			}
			for(int i=1;i<=n;i++){
				for(int j=0;j<n;j++){
					b[i][j]=0;
				}
			}
			ans1=0;
			dfs(1);
			ans=max(ans,ans1);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
