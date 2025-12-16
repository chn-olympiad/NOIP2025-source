#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m,siz[N],ans,d[N],maxd,val[N],cnt[N],num[N];
bool p[N];
vector<int> g[N];

inline int read(){
	register int x=0,t=1;register char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')t=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*t;
}

void dfs(int u,int fa){
	siz[u]=1;d[u]=d[fa]+1;maxd=max(maxd,d[u]);
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==fa)continue;
		dfs(v,u);
		siz[u]+=siz[v];
		if(siz[v]>1)p[u]=0;
	}
}

void calc(int u,int fa){
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(g[u].size()==1&&u!=1){
			if(!p[fa])val[u]=0;
			else{
				val[u]=cnt[fa];
				cnt[fa]++;
			}
		}
		else{
			if(v==fa)continue;
			calc(v,u);
			val[u]=max(val[u],val[v]+1);
		}
	}
	if(g[u].size()>1||val[u]==0||u==1)ans+=val[u]+1;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	memset(p,1,sizeof p);
	while(t--){
		n=read();m=read();
		for(int i=2;i<=n;i++){
			int v=read();g[i].push_back(v);g[v].push_back(i);
		}
		dfs(1,0);
		calc(1,0);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)if(!g[i].empty())g[i].clear();
		for(int i=1;i<=n;i++)p[i]=1,val[i]=0,cnt[i]=0,num[i]=0;
		ans=0;d[0]=-1;maxd=0;
	}
	return 0;
}
