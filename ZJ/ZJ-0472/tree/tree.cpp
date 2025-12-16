#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,fa[114514],val[114514],ans;//sn[114514],dep[114514],dp[114514];
int vis[114514];
vector<int> mp[114514],empty;
//int get_ans(int x,int rt) {
//	if(sn[x]==1)
//		return 1;
//	int ans=0;
//	int sz=mp[x].size();
//	for(int i=0;i<sz;i++)
//		ans+=get_ans(mp[x][i],rt);
//	return max(ans,(dep[rt]-dep[x])*sn[x]);
//}
//int dfs(int x,int d) {
//	dep[x]=d;
//	int sz=mp[x].size();
//	if(sz==0)
//		return sn[x]=1;
//	for(int i=0;i<sz;i++)
//		sn[x]+=dfs(mp[x][i],d+1);
//	return ++sn[x];//include itself
//}
int getans(int x,int fa) {
	int sz=mp[x].size();
	if(sz==0) {
		vis[val[x]]=fa;
		if(val[x]==0)
			return 1;
	}
	int s=0;
	vis[val[x]]=x;
	for(int i=0;i<sz;i++) {
		s+=getans(mp[x][i],x);
	}
	for(int i=0;i<=n;i++) {
		if(vis[i]!=x) {
			for(int i=0;i<=n;i++)
				if(vis[i]==x)
					vis[i]=fa;
			return s+i;
		}
	}
}
void value(int x) {
	for(int i=0;i<n;i++) {
		val[x]=i;
		if(x<n)
			value(x+1);
		else if(x==n) {
			for(int i=0;i<=n;i++)
				vis[i]=0;
			ans=max(ans,getans(1,1));
		}
	}
}
void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		mp[i]=empty;
	}
	for(int i=2;i<=n;i++) {
		cin>>fa[i];
		mp[fa[i]].push_back(i);
	}
	//if(m==n-1) {//ni yao zhuang da lian lo!
	//	cout<<(n+1)*n/2<<"\n";
	//	return;
	//}
	ans=0;
	value(1);
	//dfs(1,1);
	//cout<<get_ans(1,0)<<"\n";
	cout<<ans<<"\n";
	return;
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}
//why no feng guang da zang
//wo tui yi le
//i ll become a vocaloid Producer
//goodbye c++
//i dont know whether i can ac T1
//maybe
//the test is too hard
//huang zi zi hei
//yellow purple purple blue???

//give me some pts plz