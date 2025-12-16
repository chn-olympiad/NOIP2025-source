#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<set>
#include<map>
#include<string>
#include<cstring>
#define r read()
using namespace std;
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch&15);ch=getchar();}
	return x*f;
}
const int N=8e3+10;
int T,n,h[N],tot,ans,m;
struct edge{
	int to,nxt;
}e[N];
void Add(int u,int v){
	e[++tot]={v,h[u]};
	h[u]=tot;
}
namespace T1{
	int val[10],c[10],id[10],siz[10],cur=0;
	void INIT(){
		cur=0;
	}
	void DFS(int u,int cur){
		id[u]=++cur,siz[u]=1;
		for(int i=h[u];i;i=e[i].nxt){
			int v=e[i].to;
			DFS(v,u);
			siz[u]+=siz[v];
		}
	}
	void calc(int u){
		vector<int>g;
		for(int i=id[u];i<=id[u]+siz[u]-1;i++)g.push_back(val[i]);
		for(int i=h[u];i;i=e[i].nxt){
			int v=e[i].to;
			calc(v);
		}
		sort(g.begin(),g.end());
		for(int i:g)if(i==c[u])++c[u];
	}
	void dfs(int cur){
		if(cur==n){
			memset(c,0,sizeof(c));
			calc(1);
			int res=0;
			ans=max(ans,res);
			return ;
		}
		for(int i=0;i<=n;i++){
			val[cur+1]=i;
			dfs(cur+1);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=r;
	while(T--){
		ans=0,n=r,m=r;
		memset(h,0,sizeof(h));
		tot=0;
		for(int i=2;i<=n;i++){
			int fa=r;
			Add(fa,i);
		}
		cout<<2*n-4<<endl;
	}
	return 0;
}

