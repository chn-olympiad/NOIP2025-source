#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
long long n,m;
long long T;
long long head[N],cnt;
struct wbx{long long nxt,to;}e[N];
void add(long long x,long long y){e[++cnt]={head[x],y},head[x]=cnt;}
long long dep[N],son[N],top[N],l[N],s[N];
void dfs1(long long u){
	son[u]=1,m=max(m,dep[u]);
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		dep[v]=dep[u]+1;
		dfs1(v);
		son[u]+=son[v];
		if(s[v]>s[l[u]]) l[u]=v;
	}
	s[u]=s[l[u]]+1;
}
void dfs2(long long u){
	if(l[u]){top[l[u]]=top[u];dfs2(l[u]);}
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==l[u]) continue;
		top[v]=v;
		dfs2(v);
	}
}
long long f[N];
long long size[N],bj[N],ans;
void dp(long long u){
	ans+=son[u];
	if(l[u])dp(l[u]);
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m,m=0;
		for(int i=2,j;i<=n;i++)
			cin>>j,add(j,i);
		top[1]=1;
		dfs1(1);
		dfs2(1);
		dp(1);
		cout<<ans<<endl;
	}
	return 0; 
} 
