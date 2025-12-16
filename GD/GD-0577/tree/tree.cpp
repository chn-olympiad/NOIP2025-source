#include<bits/stdc++.h>
using namespace std;
const int N=8003;
int T,n,m,ans;
bool vis[N];
int pa[N],f[N],sz[N],d[N];
vector<int> g[N],h[N];
int in(){
	int f=1,ans=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c==45)
			f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		ans=ans*10+c-48;
		c=getchar();
	}
	return f*ans;
}
void dfs(int x){
	sz[x]=1;
	for(int t:g[x]){
		d[t]=d[x]+1;
		dfs(t);
		sz[x]+=sz[t];
	}
	for(int t:g[x]){
		if(d[x]*2>=sz[t]+1)
			h[x].push_back(t);
	}
}
void dfs2(int x){
	for(int t:g[x])
		dfs2(t);
	if(h[x].size()){
		if(h[x].size()!=g[x].size()){
			for(int t:h[x]){
				f[x]+=sz[t];
				vis[t]=1;
			}
			int ma=0;
			for(int t:g[x]){
				if(vis[t]){
					vis[t]=0;
					continue;
				}
				ma=max(ma,f[t]);
			}f[x]+=ma+1;
		}
		else{
			int ma=0,mi;
			for(int t:g[x]){
				if(ma<sz[t]){
					ma=sz[t];
					mi=t;
				}
			}f[x]+=f[mi]+1;
			for(int t:g[x]){
				if(t==mi)
					continue;
				f[x]+=sz[t];
			}++ans;
		}
	}
	else if(g[x].size()){
		for(int t:g[x])
			f[x]=max(f[x],f[t]);
		++f[x];
	}
}
//inline void con(){
//	freopen("con","w",stdout);char c[128];
//	FILE* t=popen("fc tree.out tree2.ans","r");
//	while(fgets(c,sizeof(c),t))
//		printf("%s",c);
//}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=in();
	int p;
	while(T--){
		n=in(),m=in();
		for(int i=2;i<=n;++i){
			p=in();
			pa[i]=p;
			g[p].push_back(i);
		}
		ans=0;
		d[1]=1;
		dfs(1);
		dfs2(1);
		for(int i=1;i<=n;++i){
			if(f[i])
				ans+=f[i]+1;
		}
		printf("%d\n",ans);
		for(int i=1;i<=n;++i){
			g[i].clear();
			h[i].clear();
		}
		memset(f,0,sizeof(f));
	}
//	con();
	return 0;
}
