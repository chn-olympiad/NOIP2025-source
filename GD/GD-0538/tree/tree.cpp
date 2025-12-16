#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
#define endl '\n'
#define V vector
#define F first
#define S second
#define P priority_queue
#define pii pair<ll,ll>
typedef long long ll;
ll n,T,pa[N],ans,vis[N],siz[N],m,dep[N],dis[N],cnt;
V<ll>e[N];
void dfs(ll u,ll fa){
	siz[u]=1;
	if(e[u].size()==1)vis[fa]=1;
	for(auto v:e[u]){
		if(v!=fa){
			dep[v]=dep[u]+1;
			dfs(v,u);
			siz[u]+=siz[v];
		}
	}
}
void dfs2(ll u){
	if(u==1)return ;
	dis[pa[u]]=max(dis[pa[u]],dis[u]+1);
	dfs2(pa[u]);
}
void dfs3(ll u,ll fa){
	ans+=dis[u]+1;
	if(vis[u])return ;
	for(auto v:e[u])if(v!=fa)dfs(v,u);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>pa[i],e[i].push_back(pa[i]),e[pa[i]].push_back(i);
		dep[1]=1;
		dfs(1,0);
		for(int i=1;i<=n;i++){
			if(vis[i]){
				cnt=0;
				ans++;
				dis[i]=siz[i]-1;
				dfs2(i);
				for(auto v:e[i]){
					if(v!=pa[i]){
						dis[v]=cnt++;
					}
				}
			}
		}
		dfs3(1,0);
		for(int i=1;i<=n;i++){
			e[i].clear();
			dep[i]=0;
			vis[i]=0;
			dis[i]=0;
			siz[i]=0;
		}
		cout<<0<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
*/
