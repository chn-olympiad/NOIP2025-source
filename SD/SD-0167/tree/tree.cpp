#include<bits/stdc++.h>
#define int long long
#define eb emplace_back
using namespace std;
const int N=8005;
int t,n,m,siz[N],ans,mx,w[N];
vector<int> G[N],v[N];
inline void dfs(int dep,int u){
	siz[u]=1;
	for(int i:G[u]){
		dfs(dep+1,i);
		siz[u]+=siz[i];
	}
	if(dep==1){
		ans+=siz[u]+(G[u].size()!=0);
		mx=max(mx,siz[u]);
	}
}
inline int calc(int u){
	v[u].clear(),v[u].eb(w[u]);
	int s=0;
	for(int i:G[u]){
		s+=calc(i);
		for(int j:v[i]) v[u].eb(j);
	}
	sort(v[u].begin(),v[u].end());
	int siz=v[u].size();
	if(v[u][0]) return s;
	for(int i=1;i<siz;i++) if(v[u][i]>v[u][i-1]+1) return s+v[u][i-1]+1;
	return s+v[u][siz-1]+1;
}
inline void sol(int p){
	if(p==n+1){
		ans=max(ans,calc(1));
		return;
	}
	else for(int i=0;i<n;i++) w[p]=i,sol(p+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2,f;i<=n;i++){
			cin>>f;
			G[f].eb(i);
		}
		ans=mx=0;
		if(n<=7){//n^n bf 10pts
			sol(1);
			cout<<ans<<"\n"; 
		}else if(m<=2){//[0,10]pts
			dfs(0,1);
			cout<<ans+mx+1<<"\n";
		}else{
			mt19937 rd(chrono::steady_clock::now().time_since_epoch().count());
			for(int x=1;x<=50000;x++){
				for(int i=1;i<=n;i++) w[i]=rd()%n;
				ans=max(ans,calc(1));
			}
			cout<<ans<<"\n";
		}
		for(int i=1;i<=n;i++) G[i].clear();
	}
	return 0;
}
