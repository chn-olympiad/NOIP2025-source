#include<bits/stdc++.h>
#define re register
#define ll long long
using namespace std;
const int N=1e5+5;
const int SIZ=1<<20;
char buf[SIZ],*nw,*ed;
inline char gc(){
	if(nw==ed)nw=buf,ed=buf+fread(buf,sizeof(char),SIZ,stdin);
	return *(nw++);
}
inline int rd(){
	int x=0,f=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=gc();
	}
	return x*f;
}
void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);
	putchar('0'+x%10);
}
int t,n,m;
int p[N];
int head[N],tot=1;
struct edge{
	int next,to;
}e[N<<1];
void add(int u,int v){
	e[++tot]=(edge){head[u],v};
	head[u]=tot;
}
int siz[N];
int f[N];
void dfs(int u,int pa){
	siz[u]=1;
	int mx=0,sum=0;
	for(re int i=head[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==pa)continue;
		dfs(v,u);
		mx=max(mx,f[v]);
		sum+=f[v];
		siz[u]+=siz[v];
	}
	f[u]=max(sum+mx,siz[u]+mx);
	//printf("sum:%d mx:%d\n",sum,mx);
//	printf("f[%d]:%d\n",u,f[u]);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=rd();
	while(t--){
		n=rd(),m=rd();
		for(re int i=1;i<=n;i++)head[i]=0;tot=1;
		for(re int i=2;i<=n;i++){
			int x=rd();
			add(i,x),add(x,i);
		}
		if(n==1)printf("1\n");
		else if(m==1)printf("%d\n",n+1);
		else{
			dfs(1,0);
			printf("%d\n",f[1]);
		}
	}
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
