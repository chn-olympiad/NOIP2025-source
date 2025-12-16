#include<bits/stdc++.h>
namespace cxk{
	#define ll int
	using namespace std;
	ll t,n,m,va[8005],an;
	vector<ll>a[8005];
	bitset<15>vis[8005];
	void dfs(ll x){
		vis[x][va[x]]=1;
		for(auto it:a[x]){
			dfs(it);
			for(int i=0;i<=5;i++)if(vis[it][i])vis[x][i]=1;
		}
	}
	void sv(ll x){
		if(x>n){
			for(int i=1;i<=n;i++)for(int j=0;j<=5;j++)vis[i][j]=0;
			dfs(1);
			ll ans=0;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=6;j++){
					if(!vis[i][j])break;
					ans++;
				}
			}
			an=max(an,ans);
			return;
		}
		for(int i=0;i<=5;i++){
			va[x]=i;
			sv(x+1);
		}
	}
	int main(){
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(nullptr);
		cout.tie(nullptr);
		cin>>t;
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)a[i].clear();
			an=0;
			for(int i=2,f;i<=n;i++){
				cin>>f;
				a[f].emplace_back(i);
			}
			sv(1);
			cout<<an<<"\n";
		}
		return 0;
	}
}
int main(){return cxk::main();}
