#include<bits/stdc++.h>
//priority_queue
//cout.flush();
using namespace std;
constexpr int N=1e4;
vector<int>g[N];
int cnt[N];
int siz[N];
int ans=0;
void dfs1(int u){
	siz[u]=1;
	for(int v:g[u]){
		dfs1(v);
		siz[u]+=siz[v];
	}
}
int dfs(int u,int l,int dep){
	int i=0;
	int cnt=0;
	for(int v:g[u]){
		if(siz[v]>siz[i]){
			i=v;
		}
	}
	int ll=dfs(i,l);
	for(int v:g[u]){
		if(v==i){
			continue;
		}
		int ans1=ans;
		int l3=dfs(v,dep+1);
		int l=ans1-ans;
		if(l>siz[v]*(dep+1)){
			ll=max(ll,l3);
		}else{
			ans=ans1;
			ll+=siz[v];
		}
	}
	if(i==0){
		ans++;
		return 1;
	}
	cnt-=siz[i];
	ll+=cnt;
	ans+=ll+1;
//	cout<<u<<" "<<ll+1<<"\n";
	return ll+1;
}
void tmin(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		g[i].clear();
		cnt[i]=0;
		siz[i]=0;
	}
	for(int i=2;i<=n;i++){
		int fa;
		cin>>fa;
		g[fa].push_back(i);
		cnt[fa]++;
	}
	ans=0;
	dfs1(1);
	siz[0]=-100;
	dfs(1,0,0);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		tmin();
	}
}

