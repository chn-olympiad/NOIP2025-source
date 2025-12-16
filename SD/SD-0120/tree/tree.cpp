#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
int t;
int n,m;
int p[N];
ll a[N],b[N];
ll ans,sum;
vector<int> e[N];
int cnt[N][N];
void dfs2(int u){
	cnt[u][a[u]]++;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs2(v);
		for(int j=0;j<=n;j++){
			cnt[u][j]+=cnt[v][j];
		}
	}
}
void dfs(int k){
	if(k==n+1){
		sum=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				cnt[i][j]=0;
			}
		}
		dfs2(1);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(!cnt[i][j]){
					sum+=j;
					break;
				}
			}
		}
		ans=max(ans,sum);
		return ; 
	}
	for(int i=0;i<=n;i++){
		a[k]=i;
		dfs(k+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
//		if(m<=1){
//			ans=(1+n*1ll)*n*1ll/2;
//			cout<<ans<<"\n";
//		}
	}
	return 0;
}
