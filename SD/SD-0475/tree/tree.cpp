#include<bits/stdc++.h>
#define int long long
#define JTB ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
using namespace std;
const int MAXN=8010;
int n,t,m,ans;
int mex[MAXN],val[MAXN],depth[MAXN],h[MAXN],p[MAXN];
vector<int>graph[MAXN];
void init(int u,int p){
	depth[u]=depth[p]+1;
	for(int v:graph[u]){
		init(v,u);
		h[u]=max(h[u],h[v]+1);	
	}
	if(h[u]==0)h[u]=1;
}
void dfs(int u,int p){
	for(int v:graph[u]){
		dfs(v,u);
		if(depth[u]-1>=h[u]||mex[p]<mex[u]){
			val[u]=max(mex[u],mex[p]);
			mex[p]=val[u]+1;
			if(val[u]==mex[u])ans+=mex[u]+1;
		}
		else {
			val[u]=mex[u];
			mex[u]++;
			ans+=mex[u];
		}
	}
	
}

signed main(){
	JTB
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			val[i]=mex[i]=depth[i]=h[i]=0;
			graph[i].clear();
		}
		
		for(int i=2;i<=n;i++){
			cin>>p[i];
			graph[p[i]].push_back(i);
		}
		init(1,0);
		dfs(1,0);
		for(int i=1;i<=n;i++){
			//cout<<"i:"<<i<<" "<<mex[i]<<" "<<val[i]<<" "<<depth[i]<<" "<<h[i]<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
