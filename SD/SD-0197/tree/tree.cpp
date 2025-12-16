#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define signed bool __End;signed
using namespace std;
bool __Begin;
namespace _IO{inline int read(){int res=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){res=(res<<3)+(res<<1)+(ch-'0');ch=getchar();}return res*f;}void write(int x){if(x<0){putchar('-');write(-x);}else if(x<=9){putchar(x+'0');}else{write(x/10);putchar(x%10+'0');}return;}}
namespace _Min{int Min(int x,int y){return x<y?x:y;}int Max(int x,int y){return x>y?x:y;}}

using namespace _IO;
using namespace _Min;

struct edge{
	int u,v;
}e[2000005];
int cnt,first[2000005],nxt[2000005];
int T;
int n,m;
void add(int u,int v){
	cnt++,e[cnt]={u,v};
	nxt[cnt]=first[u];
	first[u]=cnt;
	return;
}
namespace sub1{
	int cl[2000005];
	int s=0,ans=0;
	bool vis[2000005];
	int id[2000005];
	set<int>st[25];
	int merge(int x,int y){
		if(st[x].size()<st[y].size()){
			swap(x,y);
		}
		for(auto it:st[y]){
			st[x].insert(it);
		}
		return x;
	}
	int calc(int x){
		int lst=0;
		for(auto it:st[x]){
			if(it==lst){
				lst++;
			}else break;
		}
		return lst;
	}
	void DFS(int x){
		vis[x]=1;
		int k=first[x];
		st[x].clear();
		id[x]=x;
		st[x].insert(cl[x]);
		while(k!=-1){
			if(!vis[e[k].v]){
				DFS(e[k].v);
				id[x]=merge(id[x],id[e[k].v]);
			}
			k=nxt[k];
		}
		s+=calc(id[x]);
		vis[x]=0;
		return;
	}
	void dfs(int x){
		if(x==n+1){
			s=0;
			DFS(1);
			ans=Max(ans,s);
			return;
		}
		for(int i=0;i<=n-1;i++){
			cl[x]=i;
			dfs(x+1);
		}
		return;
	}
	void solve(){
		ans=0;
		dfs(1);
		write(ans),puts("");
		return;
	}
}
void solve(){
	cnt=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		first[i]=-1;
	}
	for(int i=2;i<=n;i++){
		int x=read();
		add(x,i),add(i,x);
	}
	sub1::solve();
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	for(int i=1;i<=T;i++){
		solve();
	}
	cerr<<endl<<(clock())<<"ms "<<(((&__Begin)-(&__End))>>20)<<"MB"<<endl;
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
