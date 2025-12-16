#include<bits/stdc++.h>
using namespace std;

int read(){
	int x=0;
	char ch=getchar();
	while(ch<'0'||'9'<ch) ch=getchar();
	while('0'<=ch&&ch<='9') x=x*10+(int)(ch-'0'),ch=getchar();
	return x;
}
const int N=8005;
int T,n,m,cnt;
int p[N],head[N],dp[N],a[N];
struct edge{
	int nxt,t;
}g[N*2];
void add(int x,int y){
	g[++cnt]=(edge){head[x],y},head[x]=cnt;
	return ;
}
int c[N];
int mex=0;
void getans(int x){
	c[a[x]]++;
	while(c[mex]>0) mex++;
	for(int i=head[x];i!=0;i=g[i].nxt){
		int v=g[i].t;
		getans(v);
	}
	return ;
}
void calc(int x){
	for(int i=0;i<=n;i++) c[i]=0;
	mex=0,getans(x),dp[x]=mex;
	for(int i=head[x];i!=0;i=g[i].nxt){
		int v=g[i].t;
		calc(v),dp[x]+=dp[v];
	}
	return ;
}
int ans=0;
void dfs(int x){
	if(x>n){
		calc(1);
		ans=max(ans,dp[1]);
		return ;
	}
	for(int i=0;i<=n;i++) a[x]=i,dfs(x+1);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++) scanf("%d",&p[i]),add(p[i],i);
		if(n<=7){
			dfs(1);
			printf("%d\n",ans),ans=0;
			for(int i=1;i<=n;i++) head[i]=dp[i]=0;
		}
	}
	return 0;
}
