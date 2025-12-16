#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e3+5;
const int M=2e4+5;
int CNT,h[M];
int to[M],nxt[M];
void add(int a,int b){
	nxt[++CNT]=h[a];
	to[CNT]=b;
	h[a]=CNT;
}int siz[N];
void dfs(int u,int fa){
	siz[u]=1;
	for(int i=h[u];i;i=nxt[i]){
		int v=to[i];
		if(v==fa)
			continue;
		dfs(v,u);
		siz[u]+=siz[v];
	}
}bool used[N];
int out[N];
int fa[N];
int ans;
void Init(){
	CNT=ans=0;
	for(int i=0;i<=N-4;++i)
		fa[i]=out[i]=used[i]=siz[i]=0;
	for(int i=0;i<=M-4;++i)
		h[i]=to[i]=nxt[i]=0;
}int T,n,m,p;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		Init();
		cin>>n>>m;
    	for(int i=2;i<=n;++i){
    		cin>>p;
			fa[i]=p;
			++out[p];
			add(i,p),add(p,i);
		}dfs(1,0); 
		for(int i=1;i<=n;++i){
			if(!out[i]){
				if(!used[fa[i]]){
					used[fa[i]]=1;
					++ans;
				}
			}else
				ans+=(siz[i]-1);
		}cout<<ans+1<<'\n';
	}return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
