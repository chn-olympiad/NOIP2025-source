#include<bits/stdc++.h>
using namespace std;
#define N 1000500
#define ed puts("")
//#define mod 1000000007
#define p_ putchar(' ')
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar(45);
		x=~x+1;
	}
	static int sta[40];
	int top=0;
	do{
		sta[top++]=x%10,x/=10;
	}while(x);
	while(top) putchar(sta[--top]+48);
	return;
}
struct Edge{
	int to,nxt;
}edge[N<<1];
int T,n,m,p,siz[N],sum,ans[N];
int head[N],num;
bitset<N>vis; 
void add(int u,int v){
	edge[++num].to=v;
	edge[num].nxt=head[u];
	head[u]=num;
	return;
}
void dfs(int u,int f){
	int cnt=0;
	for(int i=head[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		if(!vis[v]){
			++cnt;
		}
	}
	if(cnt!=0&&cnt==siz[u]){
		++sum;
		ans[u]=siz[u];
	} 
	for(int i=head[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		dfs(v,u);
	}
	return;
}
void dfs2(int u,int f){
	for(int i=head[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		dfs2(v,u);
		ans[u]=max(ans[u],ans[v]+1);
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=2;i<=n;++i){
			p=read();
			add(p,i);
			vis[p]=1; 
			++siz[p];
		}
		dfs(1,0); 
		dfs2(1,0);
		for(int i=1;i<=n;++i) if(vis[i]) sum+=ans[i]+1; 
		write(sum),ed;
		for(int i=1;i<=n;++i) siz[i]=0,head[i]=0,vis[i]=0,ans[i]=0;
		num=0,sum=0;
	} 
	return 0;
} 
