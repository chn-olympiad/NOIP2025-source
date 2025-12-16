#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8000;
int f[N][2],w[N],n,m,dep[N],ans[N];
int h[N],e[N],ne[N],idx;
void add(int a,int b){
	e[++idx]=b,ne[idx]=h[a],h[a]=idx;
}
void dfs(int u,int depth){
	dep[u]=depth;
	int cnt=0,res=0,ress=0;
	for(int i=h[u];i;i=ne[i]){
		int v=e[i];
		dfs(v,depth+1);
		f[u][0]+=ans[v];
		if(dep[u]>=f[u][0]-f[v][1]){
			cnt++;
		}else{
			res+=f[v][1];
			if(w[v]+1>w[u]) w[u]=w[v]+1;
		}
	}
	w[u]+=cnt;
	f[u][1]=res+w[u]+1;
	ans[u]=max(f[u][0]+1,f[u][1]);
}
void work(){
	cin>>n>>m;
	memset(h,0,sizeof h);
	memset(f,0,sizeof f);
	memset(w,0,sizeof w);
	memset(ans,0,sizeof ans);
	idx=0;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		add(x,i);
	}
	dfs(1,0);
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) work();
	return 0;
}