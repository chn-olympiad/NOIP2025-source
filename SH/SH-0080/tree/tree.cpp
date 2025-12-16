#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back

const int N=18+9,L=1<<18;
int n,m;
vector<int> to[N];
int f[N];
int sz[N];
int p[N];

int dfs(int u,int fa){
	f[u]=1<<p[u];
	int res=0;
	for(int i=0;i<to[u].size();i++){
		int v=to[u][i];
		if(v==fa)continue;
		res+=dfs(v,u);
		f[u]|=f[v];
	}
	for(int i=0;i<=n;i++){
		int mask=1<<i;
		if(mask&f[u])continue;
		return res+i;
	}
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int u;cin>>u;
		to[u].pb(i);
		to[i].pb(u);
	}
	int ans=0;
//	cout<<pow(n,n)<<endl;
	for(int s=0;s<pow(n,n);s++){
		int t=s;
		for(int i=1;i<=n;i++){
			p[i]=t%n;
			t/=n;
		}
		int tmp=dfs(1,0);
//		cout<<s<<" "<<tmp<<endl;
		ans=max(ans,tmp);
	}
	cout<<ans<<endl;
	for(int i=1;i<=n;i++)to[i].clear();
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)solve();
	return 0;
}
