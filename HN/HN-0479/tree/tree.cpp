#include<bits/stdc++.h>
using namespace std;
long long t,n,m,p,dis[8010],d[8010],a[8010],sum,ans;
vector<long long> g[8010];
bool vis[8010][8010];
void dfs(long long u){
	vis[u][a[u]]=1;
	for(int i=0;i<g[u].size();i++){
		dfs(g[u][i]);
		for(int j=0;j<n;j++){
			vis[u][j]|=vis[g[u][i]][j];
		}
	}
	for(int i=0;i<=n;i++){
		if(!vis[u][i]){
			sum+=i;
			break;
		}
	}
	return;
}
void f(long long step){
	if(step>n){
		sum=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++){
				vis[i][j]=0;
			}
		}
		dfs(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++){
		a[step]=i;
		f(step+1);
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p;
			g[p].push_back(i);
		}
		ans=0;
		f(1);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
    }
    return 0;
}
