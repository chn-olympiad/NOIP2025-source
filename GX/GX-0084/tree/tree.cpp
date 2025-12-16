#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+5;
int T,n,m,ans,dis[N],f[N],deep[N],size[N];
vector<int> son[N];
inline void sign(int u,int fa){
	if(son[u].size()==0){
		dis[u]=dis[fa]++;
		return ;
	}
	for(int i=0;i<(int)son[u].size();++i){
		sign(son[u][i],u);
	}
}
inline int result(){
	int res=0;
	for(int i=1;i<=n;++i){
		if(son[i].size()==0 and dis[i]!=0) continue;
		res+=(dis[i]+1);
	}
	return res;
}
inline int work1(){
	sign(1,0);
	for(int i=0;i<(int)son[1].size();++i){
		dis[1]+=dis[son[1][i]];
	}
	return result();
}
bool vis[N];
inline void d_m(int u,int fa){
	vis[u]=true;
	size[u]=1;
	deep[u]=deep[fa]+1;
	if(son[u].size()==0){
		return ;
	}
	for(int i=0;i<(int)son[u].size();++i){
		if(vis[son[u][i]]) continue; 
		d_m(son[u][i],u);
		size[u]+=size[son[u][i]];
	}
}
inline void result2(int u,int fa){
	if(u==1){
		return ;
	}
	ans+=size[u];
	result2(fa,f[fa]);
}
inline int work2(){
	d_m(1,0);
	int d_max=deep[1],maxx=-INT_MAX;
	for(int i=2;i<=n;++i){
		if(deep[i]>=d_max){
			d_max=deep[i];
		}
	}
	/*for(int i=1;i<=n;++i){
		printf("%lld:%lld %lld\n",i,deep[i],size[i]);
	}*/
	for(int i=1;i<=n;++i){
		if(deep[i]!=d_max) continue;
		result2(i,f[i]);
		ans+=size[1];
		maxx=max(maxx,ans);
		ans=0;
	}
	return maxx;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld %lld",&n,&m);
		for(int i=2,p;i<=n;++i){
			scanf("%lld",&p);
			f[i]=p;
			son[p].push_back(i);
		}
		printf("%lld\n",max(work1(),work2()));
		for(int i=1;i<=n;++i){
			son[i].clear();
		}
		ans=0;
		memset(dis,0,sizeof dis);
		memset(deep,0,sizeof deep);
		memset(vis,false,sizeof vis);
	}
	return 0;
}
