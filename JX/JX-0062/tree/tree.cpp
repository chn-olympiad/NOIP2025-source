#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
using namespace std;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(int x){
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
const int N=8003;
int T,n,m,p[N],eid,mex[N],val[N];
vector<int> lf[N];
struct edge{
	int u,v,nxt;
}e[N];
void add(int u,int v){
	e[eid].u=u,e[eid].v=v;
	e[eid].nxt=p[u],p[u]=eid++;
}
bool is_leaf(int u){
	return p[u]==-1;
}
void dfs(int u){
	int q=0;
	for(int i=p[u];~i;i=e[i].nxt){
		int v=e[i].v;
		if(is_leaf(v))lf[u].push_back(v);
		else{
			dfs(v);
			q=max(q,mex[v]);
		}
	}
	for(int i=0;i<lf[u].size();i++){
		int v=lf[u][i];
		val[v]=q++;
		if(!val[v])mex[v]=1;
	}
	val[u]=q++;
	mex[u]=q;
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		memset(p,-1,sizeof p);
		memset(mex,0,sizeof mex);
		for(int i=1;i<=n;i++)lf[i].clear();
		eid=0;
		n=read(),m=read();
		for(int i=2;i<=n;i++)add(read(),i);
		dfs(1);
		long long ans=0;
		for(int i=1;i<=n;i++)ans+=mex[i];
		write(ans),puts("");
	}
	return 0;
}
