#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8100;

int t,n,m,f[N][N],siz[N];

vector<int> g[N];

void dfs(int p){
	siz[p]=1;
	f[p][1]=1;
	if(!g[p].size()){
		return;
	}
	for(int i:g[p]){
		dfs(i);
		siz[p]+=siz[i];
		for(int k=0;k<=siz[i];++k){
			if(k*2>=siz[p]){
				f[p][k+1]=max(f[p][k+1],f[i][k]+siz[i]-k+1);
			}
			else{
				f[p][siz[p]-k]=max(f[i][k]+f[p][siz[p]-siz[i]]+(siz[p]-k),f[p][siz[p]-k]);
			}
		}
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			g[i].clear();
		}
		memset(f,0,sizeof(f));
		memset(siz,0,sizeof(siz));
		for(int i=2,p;i<=n;++i){
			cin>>p;
			g[p].push_back(i);
		}
		dfs(1);
		int ans;
		for(int i=1;i<=n;++i){
			ans=max(ans,f[1][i]);
		}
		cout<<ans<<endl;
	}
	
	
	return 0;
}