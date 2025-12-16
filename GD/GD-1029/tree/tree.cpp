#include<bits/stdc++.h>
#define x0 x_0
#define x1 x_1
#define y0 y_0
#define y1 y_1
#define yn y_n
#define j0 j_0
#define j1 j_1
#define jn j_n
#define k0 k_0
#define k1 k_1
#define d0 d_0
#define d1 d_1
#define LL long long
#define LD long double
#define Big __int128
#define STR string
#define US unsigned
#define ZPB push_back
#define ZPF push_front
#define PPB pop_back
#define PPF pop_front
#define next NXTNXT
#define UPB upper_bound
#define LWB lower_bound
#define mem(x,val) memset(x,val,sizeof(x))
using namespace std;
int t,n,m,dfn[8010],dfncnt,sz[8010],fid[8010],mex[8010];
vector<int> G[8010];
void dfs(int x){
	dfn[x]=++dfncnt,sz[x]=1,fid[dfncnt]=x;
	for(int i=0;i<(int)G[x].size();++i){
		int u=G[x][i];
		dfs(u),sz[x]+=sz[u];
	}
	return ;
}
int tong[8010],ans;
void baoli(int x){
	if(x==n+1){
		int tot=0;
		for(int i=1;i<=n;++i){
			for(int j=0;j<=n;++j) tong[j]=0;
			for(int j=dfn[i];j<dfn[i]+sz[i];++j) ++tong[mex[fid[j]]];
			for(int j=0;j<=n;++j)
				if(!tong[j]) {tot+=j;break;}
		}
		ans=max(ans,tot);
		return ;
	}
	for(int i=0;i<n;++i) mex[x]=i,baoli(x+1);
	return ;
}
void Init() {ans=0;return ;}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		Init(),cin>>n>>m;
		for(int i=2;i<=n;++i){
			int u;
			cin>>u,G[u].ZPB(i);
		}
		dfs(1),baoli(1);
		cout<<ans<<"\n";
	}
	return 0;
}

/*
1
5 2
1 1 2 2
*/
