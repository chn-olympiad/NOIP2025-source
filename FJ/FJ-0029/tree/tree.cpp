#include<bits/stdc++.h>
#define LL long long
#define ull unsigned long long
#define fir first
#define sec second
#define mkpr make_pair
#define lc(p) ((p)*2)
#define rc(p) ((p)*2+1)
using namespace std;
const int N=8005;
int T;
vector<int>G[N];
int n,m,a[N],fa[N],siz[N];
int tot,dfn[N],id[N];
void DFS(int u){
	siz[u]=1;
	dfn[u]=++tot;
	id[tot]=u;
	for(int v:G[u]){
		DFS(v);
		siz[u]+=siz[v];
	}
}
bool vis[N];
int ans;
void DFS2(int d){
	if(d==n+1){
		int res=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)vis[j]=0;
			for(int j=dfn[i];j<=dfn[i]+siz[i]-1;j++){
				vis[a[id[j]]]=1;
			}
			for(int j=0;j<=n;j++){
				if(!vis[j]){
					res+=j;
					break; 
				}
			}
		}
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[d]=i;
		DFS2(d+1);
		a[d]=-1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			G[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			G[fa[i]].push_back(i);
		}
		tot=0;
		DFS(1);
		ans=0;
		DFS2(1);
		cout<<ans<<'\n';
	}
	return 0;
}

