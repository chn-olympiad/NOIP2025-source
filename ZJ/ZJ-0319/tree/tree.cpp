#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8100;
int n,m;
vector<int> g[N];
int sz[N];
int val[N];
bool vis[N];
void dfs(int u){
	sz[u]=1;
	for(int v:g[u]){
		dfs(v);
		sz[u]+=sz[v];
	}
}
void getans(int u){
//	printf("vis[val=%d]=1\n",val[u]);
	vis[val[u]]=1;
	for(int v:g[u]){
		getans(v);
	}
}
ll ans=0;
void bf(int pos){
	if(pos==n+1){
		ll res=0;
		for(int i=1;i<=n;++i){
//			printf("val[%d]=%d\n",i,val[i]);
			for(int v=0;v<=n+1;++v) vis[v]=0;
			getans(i);
			for(int v=0;v<=n+1;++v){
				if(!vis[v]){
					res+=v;
//					if(val[1]==3&&val[2]==2&&val[3]==0&&val[4]==0&&val[5]==1){
//						printf("res[%d]=%d\n",i,v);
//					}
					break;
				}
			}
			
		}
//		printf("\tres=%d\n",res);
		if(res>ans) ans=res;
	}else{
		for(int d=0;d<=sz[pos];++d){
			val[pos]=d;
			bf(pos+1);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) g[i].clear();
		for(int i=2;i<=n;++i){
			int p;cin>>p;
			g[p].emplace_back(i);
		}
		dfs(1);
//		for(int i=1;i<=n;++i) printf("sz[%d]=%d\n",i,sz[i]);
		ans=0;
		bf(1);
		cout<<ans<<"\n";
	}
	return 0;
}