#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
vector<int>q[8080];
int cnt;
int sz[8080];
int depth[8080];
int dp[8080];
int cc[8080],c[8080],cd[8080];
bool cmp(int x,int y){
	return sz[x]>sz[y];
}
void dfs(int dep){
	for(auto x:q[dep]){
		depth[x]=depth[dep]+1;		
		dfs(x);
		sz[dep]+=sz[x];
	}
	sort(q[dep].begin(),q[dep].end(),cmp);
	cd[depth[dep]]=max(cd[depth[dep]],sz[dep]);
}
int Dfs(int dep,int num){ 
	if(depth[dep]>=sz[dep]){
		for(int i=0;i<q[dep].size();i++){
			num=Dfs(q[dep][i],num)+1;
		}
		if(sz[dep]==num+1) cc[dep]=sz[dep];
		else cc[dep]=0;
		c[dep]=num;
		return num;
	}else{
		int nm=0;
		for(int i=0;i<q[dep].size();i++){
			nm=max(nm,Dfs(q[dep][i],nm)+1);
		}
		cc[dep]=nm+1;
		return nm;
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cc[i]=c[i]=cd[i]=0;
	for(int i=1;i<=n;i++) {
		q[i].clear();
		sz[i]=1;
		depth[i]=0;
	}
	for(int i=2,x;i<=n;i++){
		cin>>x;
		q[x].push_back(i);
	}
	dfs(1);
	int ans2=0;
	for(int i=0;i<=m;i++){
		ans2+=cd[i];
	}
	Dfs(1,0);
	int ans1=0;
	for(int i=1;i<=n;i++){
		ans1+=cc[i];
	}
	cout<<max(ans1,ans2)<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) solve();
	return 0;
}

