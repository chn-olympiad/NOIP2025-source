#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<48){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>47) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}

const int N=12;
const int inf=1e16;
int T,n,m,h[N],tot,w[N],ans,mex[N],tong[N],have[N][N];
struct sw{
	int u,v,nxt;
}e[2*N]; 

inline void INIT(){
	for(int i=1;i<=tot;i++){
		e[i]={0,0,0};
	}
	tot=ans=0;
	for(int i=1;i<=n;i++){
		h[i]=w[i]=0;
	}
}

inline void add(int u,int v){
	e[++tot]={u,v,h[u]};h[u]=tot;
}

inline void check(int u){
	/*
	if(!h[u]){
		mex[u]=(w[u]==0?1:0);
	}
	else{
		mex[u]=0;int mn=inf;
		for(int i=h[u];i;i=e[i].nxt){
			int v=e[i].v;
			check(v);
			mn=min(mn,mex[v]);
		}
		if(mex[u]==w[u]){
			mex[u]++;
		}	
	}
	*/
	have[u][w[u]]++;
	for(int i=h[u];i;i=e[i].nxt){
		int v=e[i].v;
		check(v);
		for(int j=0;j<n;j++){
			have[u][j]+=have[v][j];
		}
	}
	for(int i=0;i<n;i++){
		if(!have[u][i]){
			mex[u]=i;break;
		}
	}
}

inline void dfs(int pos){
	if(pos==n){
		//printf("----------------------\n");
		//for(int i=1;i<=n;i++){
		//	printf("w[%lld]=%lld\n",i,w[i]);
		//}
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++){
				have[i][j]=0;
			}
		}
		check(1);
		int sum=0;
		for(int i=1;i<=n;i++){
			//printf("mex[%lld]=%lld\n",i,mex[i]);
			sum+=mex[i];
		}
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++){
		w[pos+1]=i;
		dfs(pos+1);
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		INIT();
		for(int i=2;i<=n;i++){
			int x=read();
			add(x,i);
		}
		dfs(0);
		printf("%lld\n",ans);
	}
	return 0;
}
