#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,p[N],val[N],depth[N],Size[N],ans,tot,num;
vector<int>to[N];
struct node{int v,Size;};
inline int read(){
	int c=getchar(),now=0;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))now=now*10-'0'+c,c=getchar();
	return now;
}
inline bool cmp(node x,node y){return x.Size<y.Size;}
inline void Dfs(const int u,const int fa){
	depth[u]=depth[fa]+1,Size[u]=1;
	for(int v:to[u])
		if(v!=fa)
			Dfs(v,u),
			Size[u]+=Size[v];
	return;
}
inline void cal(const int u,bool rpp){
	val[u]=num,ans+=rpp*(num+1),num--;
	if(to[u].empty())return;
	vector<node>a;
	for(int v:to[u])a.push_back({v,Size[v]});
	sort(a.begin(),a.end(),cmp);
	for(auto i:a)if(i.v!=a.back().v)cal(i.v,0);
	cal(a.back().v,rpp);
	return;
}
inline void solve(const int u){
	if(to[u].empty())return ans++,void();
	int Maxv=0;
	for(int v:to[u])
		if(Size[v]>Size[Maxv])
			Maxv=v;
	num=val[u]=Size[Maxv],ans+=num+1,num--,cal(Maxv,1);
	for(int v:to[u])
		if(v!=Maxv)
			solve(v);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();to[1].clear();
		for(int i=2;i<=n;i++)to[i].clear(),p[i]=read(),to[p[i]].push_back(i);
		if(n==1)puts("1");
		else if(m==1)printf("%d\n",n+1);
		else ans=0,Dfs(1,0),solve(1),printf("%d\n",ans);
	}
	return 0;
}