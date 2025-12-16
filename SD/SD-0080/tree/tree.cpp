#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<map>
#include<cstring>
#include<vector>
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define RFOR(i,a,b) for(int i=(a);i>=(b);--i)
#define rop(i,a,b) for(int i=(a);i<(b);++i)
using namespace std;
int iread(){int x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
ll lread(){ll x=0,y=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-') y=-1;c=getchar();}while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^'0');c=getchar();}return x*y;}
int T;
int n,m;
const int N=8050;
int fa[N];
struct EDgE{
	int frt[N],top,to[N<<1],nxt[N<<1];
	void add(int u,int v){
		nxt[++top]=frt[u];
		frt[u]=top;
		to[top]=v;
	}
	void double_add(int u,int v){
		add(u,v);
		add(v,u);
	}
	void init(int n){
		top=0;
		FOR(i,1,n) frt[i]=0;
	}
}e;
int dep[N];
void dfs(int u){
	for(int i=e.frt[u];i;i=e.nxt[i]){
		int v=e.to[i];
		dep[v]=dep[u]+1;
		dfs(v);
	}
}
int vis[N];
struct node{
	int u,fa,dep;
}t[N];
bool cmp(node a,node b){
	return (a.dep==b.dep ? a.fa<b.fa : a.dep>b.dep);
}
int b[N];
int ans=0;
void bd(int u){
	int dmax=0;
	for(int i=e.frt[u];i;i=e.nxt[i]){
		int v=e.to[i];
		dmax=max(dmax,b[v]);
		bd(v);
	}
	b[u]=dmax+1;
	if(vis[u]) ans+=b[u];
}
void lg(){
	vis[1]=1;
	FOR(i,2,n) vis[fa[i]]=1;
	int tot=0;
	FOR(i,1,n){
		if(!vis[i]){
			t[++tot].u=i;
			t[tot].fa=fa[i];
			t[tot].dep=dep[i];
		}
	}
	sort(t+1,t+tot+1,cmp);
	int num=-1;
	t[0].fa=-1;
	FOR(i,1,n){
		if(t[i].fa!=t[i-1].fa){
			num=0;
			++ans;
		}
		b[t[i].u]=num;
		++num;
	}
	bd(1);
	printf("%d\n",ans);
}
int ma[N][N];
int res=0;
void ccc(int u){
	ma[u][b[u]]=1;
	for(int i=e.frt[u];i;i=e.nxt[i]){
		int v=e.to[i];
		ccc(v);
		FOR(i,0,n){
			if(ma[v][i]) ma[u][i]=1;
		}
	}
	FOR(i,0,n) if(!ma[u][i]) {res+=i;break;}
}
void pan(){
//	FOR(i,1,n) cout<<b[i]<<" ";
//	puts("");
	res=0;
	FOR(i,1,n){
		FOR(j,0,n) ma[i][j]=0;
	}
	ccc(1);
	ans=max(ans,res);
}
void ddd(int u){
	if(u>n){
		pan();
		return ;
	}
	FOR(i,0,n){
		b[u]=i;
		ddd(u+1);
	}
}
void bl(){
	ddd(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=iread();
	while(T--){
		n=iread();
		m=iread();
		FOR(i,2,n) fa[i]=iread();
		if(m==1){
			printf("%d\n",n);
		}
		else {
			e.init(n);
			FOR(i,2,n){
				e.add(fa[i],i);
			}
			dep[1]=1;dfs(1);
			if(m==2&&n>13){
				lg();
			}
			else {
				bl();
			}
		}
	}
	return 0;
}

