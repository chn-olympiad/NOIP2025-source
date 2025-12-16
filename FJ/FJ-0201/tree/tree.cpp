#include <bits/stdc++.h>
#define ll long long
using namespace std;
int fa[8050];
vector<int> e[8005];
int son[8005]={0};
ll ans=0;
ll dp[8005]={0};
int hg[8005]={0};
int mx=1;
void dfs(int u){
	if(son[u]==0){
		return;
	}
	int k=0;
	for(int i=0;i<e[u].size();i++){
		if(e[u][i]!=fa[u]){
			dfs(e[u][i]);
			if(son[e[u][i]]==0){
				dp[e[u][i]]=k;
				k++;
			}
			son[u]+=son[e[u][i]];
			dp[u]=max(dp[u],dp[e[u][i]]);

		}
	}	
	if(k!=0){
		ans++;
	}
	dp[u]++;
	ans+=dp[u]+1;
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		memset(fa,0,sizeof(fa));
		memset(hg,0,sizeof(hg));
		memset(son,0,sizeof(son));
		ans=0,mx=0;
		fa[1]=1;
		hg[1]=1;
		int n,m;
		cin>>n>>m;
		for(int i=2,p;i<=n;i++){
			cin>>p;
			e[i].push_back(p);
			e[p].push_back(i);
			fa[i]=p;
			son[p]++;
			hg[i]=hg[p]+1;
			mx=max(mx,hg[i]);
		}
		dfs(1);
		cout<<ans<<endl;
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
	}
	return 0;
} 
