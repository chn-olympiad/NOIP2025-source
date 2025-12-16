#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int maxn=1e4+5;
const int maxm=2e3+5;
const ll mod=998244353;
ll T,dep[maxn],cnt[maxn],ans,vis[maxn],maxx,val[maxn],fa[maxn],cre[maxn],n,m;
vector<ll> e[maxn];
void dfs(ll now) {
	for(auto x:e[now]) {
		dep[x]=dep[now]+1;
		maxx=max(maxx,dep[x]);
		dfs(x);
	}
	return;
}
void dfs2(ll now) {
	cre[fa[now]]=cre[now]+1;
	vis[fa[now]]=1;
//	cout << cre[1] << " "<< now  << "\n";
 	if(fa[now]==1) return ;
	dfs2(fa[now]);
	return;
}
void dfs3(ll now,ll x) {
	if(!cre[fa[now]]) {
		if(fa[now]==now) return ;
		dfs3(fa[now],1);
	}
	else{
		if(fa[now]==now) return ;
		cre[fa[now]]+=x;
		dfs3(fa[now],1);
	}
	return;
}
void dfs4(ll now) {
	val[fa[now]]=max(val[fa[now]],val[now]+1);
	if(fa[now]==1) return ;
	return;
}
void solve() {
	cin >> n >> m;
	maxx=0;
	ans=0;
	for(int i=1;i<=n;i++) {
		e[i].clear();
		cnt[i]=0;
		dep[i]=0;
		fa[i]=i;
		val[i]=0;
		cre[i]=0;
		vis[i]=0;
	}
	for(int i=2;i<=n;i++) {
		ll x;
		cin >> x;
		fa[i]=x;
		e[x].push_back(i);
	}
	dep[1]=0;
	dfs(1);
//	for(int i=1;i<=n;i++) {
//		cout << dep[i] << " ";
//	}
	ll max_sub=0;
	for(int i=1;i<=n;i++) {
		for(auto x:e[i]) {
			if(dep[x]==maxx) {
				cnt[i]++;
			}
		}
		max_sub=max(max_sub,cnt[i]);
	}
	ll now=0;
	for(int i=1;i<=n;i++){
		if(cnt[i]==max_sub) {
			cre[e[i][0]]=1;
			for(auto x:e[i]) {
				vis[x]=1;
//				now++;
			}
			vis[i]=1;
			cre[i]=e[i].size()+1;
			dfs2(i);
		}
	}
//	cout << max_sub << "\n";
//	for(int i=1;i<=n;i++) {
//		cout << cre[i] << " ";
//	}
	for(int i=1;i<=n;i++){
		if(!vis[i]) {
//			for(auto x:e[i]) {
//				cre[i]=0;
//			}
//			cout << i << "\n";
			dfs3(i,1);
		}
	}
//	cout <<cre[3] <<"\n";
	ll res=0;
	for(int i=1;i<=n;i++) {
		res+=cre[i];
//		cout <<cre[i] << " ";
	}
//	cout << res << "\n";
	for(int i=1;i<=n;i++) {
		if(cnt[i]!=0) {
			val[i]=e[i].size()+1;
			val[e[i][0]]=1;
			dfs4(i);
		}
	}
	ll res2=0;
	for(int i=1;i<=n;i++) {
		res2+=val[i];
//		cout << val[i] << " ";
	}
	cout << max(res,res2) << "\n";
} 
int main() {
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--) {
		solve();
	}
	
}
