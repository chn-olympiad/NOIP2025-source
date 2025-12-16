//心态最重要
#include <bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;
int ff;
char Ch;
void rd(int &x) {
	x=0;
	ff=1;
	Ch=getchar();
	while((Ch<'0' || Ch>'9') && Ch!='-') Ch=getchar();
	if(Ch=='-') ff=-1,Ch=getchar();
	while(Ch>='0' && Ch<='9') {
		x=(x<<1)+(x<<3)+Ch-'0';
		Ch=getchar();
	}
	x*=ff;
}
const int N=25;
int T,n,m,ans;
int dis[N],dep[N],prt[N];
int a[N],col[N],sz[N];
vector<int> v[N];
int mp[N],mx;
void dfs(int x) {
	sz[x]=1;
	dep[x]=dep[prt[x]]+1;
	for(auto y:v[x]) {
		dfs(y);
		dis[x]=max(dis[x],dis[y]+1);
		sz[x]+=sz[y];
	}
}
void calc(int x,int root) {
	if(x!=root) assert(~col[x]);
	if(~col[x]) mp[col[x]]=1;
	mx=max(mx,col[x]);
	for(auto y:v[x])
		calc(y,root);
}
void solve(int dep,int sum) {
//	cout<<dep<<'\n';
	if(dep==n+1) {
		ans=max(ans,sum);
		return ;
	}
	int x=a[dep];
	if(v[x].empty()) {
		for(int i=0; i<n; i++) {
			col[x]=i;
			solve(dep+1,sum+(i==0));
			col[x]=-1;
		}
		return ;
	}
	memset(mp,0,sizeof(mp));
	mx=0;
	calc(x,x);
	int l=0;
	while(mp[l]) l++;
	int tmp=l+1;
	while(mp[tmp]) tmp++; 
//	for(int i=0; i<=n; i++) {
//		col[x]=i;
//		solve(dep+1,sum+(i==l?tmp:l));
//		col[x]=-1;
//	}
	col[x]=mx+1;
	solve(dep+1,sum+l+(l==mx+1));
	col[x]=-1;
}
void Solve() {
	ans=0;
	rd(n),rd(m);
	for(int i=1; i<=n; i++)
		v[i].clear(),dis[i]=0,a[i]=i;
	for(int i=2; i<=n; i++)
		rd(prt[i]),v[prt[i]].pb(i);
	dfs(1);
	if(n<=13) {
		sort(a+1,a+1+n,[&](int x,int y) {
			return dep[x]>dep[y];
		});
		memset(col,-1,sizeof(col));
		solve(1,0);
		cout<<ans<<'\n';
		return ;
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	rd(T);
	while(T--) Solve();
	return 0;
}
/*
1
13 12
1 2 2 2 3 5 4 4 3 4 3 4

2
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12
*/

