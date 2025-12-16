#include<bits/stdc++.h>
using namespace std;using ll=long long;
int rd(int x=0,char c=getchar()){int f=1;while(!isdigit(c))f=(c^'-'?1:-1),c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return x*f;}
const int N=8008;
int n,m;
vector<int> E[N];
bitset<N> vis[N];
bitset<64> vs[N];
int r[N],fa[N],ans[N];
int p[N];
int qw;
void dfs(int x){
	if(x==n+1){
		int sm=0;
		for(int i=1;i<=n;i++)vs[i].set();
		for(int i=n;i;i--){
			vs[i][p[i]]=0;
			sm+=vs[i]._Find_first();
			vs[fa[i]]&=vs[i];
		}
		qw=max(qw,sm);
		return;
	}
	for(int i=0;i<n;i++)p[x]=i,dfs(x+1);
}
void solve(){
	n=rd(),m=rd();
	for(int i=1;i<=n;i++)vis[i].set(),r[i]=0,ans[i]=0;
	for(int i=2;i<=n;i++)fa[i]=rd(),r[fa[i]]++;
	if(n<=7){
		qw=0;
		dfs(1);
		printf("%d\n",qw);
		return;
	}
	queue<int> q;
	for(int i=1;i<=n;i++)if(!r[i])q.push(i);
	ll sm=0;
	while(q.size()){
		int u=q.front();q.pop();
		int x=u;
		map<int,int> cnt;
		while(x){
			cnt[ans[x]]+=vis[x]._Find_next(ans[x])-ans[x];
			x=fa[x];
		}
		int mx=0,t=0;
		for(auto [a,b]:cnt)if(b>mx)mx=b,t=a;
//		cerr<<"U: "<<u<<" -> "<<t<<endl;
		x=u;
		while(x){
			vis[x][t]=0;
			ans[x]=vis[x]._Find_next(ans[x]-1);
			x=fa[x];
		}
		if(fa[u]&&!--r[fa[u]])q.push(fa[u]);
		sm+=ans[u];
	}
//	for(int i=1;i<=n;i++){
//		cerr<<ans[i]<<" ";
//	}cerr<<endl;
	printf("%lld\n",sm);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=rd();while(t--)solve();
	return 0;
}
/*
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
