#include <bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)

using namespace std;

constexpr int N=8010;

int n,m,fa[N];
int siz[N];
vector<int> e[N];
int a[N];
int s[N];
int ans,sum;

void calc(int u){
	s[u]=0;
	s[u]|=1<<a[u];
	for(auto v:e[u]){
		if(v==fa[u]) continue;
		calc(v);
		s[u]|=s[v];
	}
	int mex=0;
//	printf("s[%lld]:",u);
//	for(auto x:s[u]) cout<<x<<" ";
//	puts("");
	rep(i,0,n-1){
		if(!((s[u]>>i)&1)){
			mex=i;
			break;
		}
	}
	sum+=mex;
}

void dfs(int u){
	if(u==n+1){
		sum=0;
//		printf("a:");
//		rep(i,1,n) cout<<a[i]<<" ";
		calc(1);
		ans=max(ans,sum);
//		printf("sum:%lld\n",sum);
		return;
	}
	rep(i,0,n-1){
		a[u]=i;
		dfs(u+1);
	}
}

void getsiz(int u){
	siz[u]=1;
	for(auto v:e[u]){
		if(v==fa[u]) continue;
		getsiz(v);
		siz[u]+=siz[v];
	}
}

void solve(){
	cin>>n>>m;
	ans=0;
	rep(i,1,n) siz[i]=0,e[i].clear();
	rep(i,2,n) cin>>fa[i],e[i].emplace_back(fa[i]),e[fa[i]].emplace_back(i);
	if(m==1){
		cout<<n+1<<"\n";
	}else if(m==2){
		int maxn=0;
		sum=0;
		getsiz(1);
		rep(i,2,n){
			if(fa[i]==1) maxn=max(maxn,siz[i]+1),sum+=siz[i]+1-(siz[i]==1);
		}
		cout<<maxn+sum<<"\n";
	}else{
		dfs(1);
		cout<<ans<<"\n";
	}
}

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	cin>>t;
	while(t--) solve();
	
	return 0;
}
















