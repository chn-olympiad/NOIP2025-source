#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+10;
int T;
int n,m;
int fa[N],siz[N],maxn=0,dep[N],maxdep;
vector<int> vec[N];
void dfs(int u,int rt,int &maxn){
	dep[u]=dep[rt]+1,maxdep=max(maxdep,dep[u]);
	for(auto v:vec[u]){
		if(v==rt) continue;
		dfs(v,u,maxn);
		siz[u]+=siz[v];
		if(u==1) maxn=max(maxn,siz[v]);
	}
}
void solve(){
	if(m==0){
		cout<<1<<"\n"; 
		return;
	}
	int f[N],ff[N];
	memset(f,0,sizeof f);
	memset(ff,0,sizeof ff);
	for(int i=2;i<=n;i++){
		if(fa[i]==1) f[i]=1;
		else ff[fa[i]]=1;
	}
	int sum=0;
	for(int i=2;i<=n;i++){
		if(f[i]&&ff[i]) sum++;
	}
	if(sum==0){
		cout<<n+1<<"\n";
		return;
	}
	int ans=(n-1-sum)+sum*2+3;
	int tot=1+maxn+2*(sum-1)+(n-1-sum-(maxn-1))+maxn+1;
	cout<<max(ans,tot)<<"\n";
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) vec[i].clear();
		for(int i=2;i<=n;i++) {
			cin>>fa[i];
			vec[i].push_back(fa[i]);
			vec[fa[i]].push_back(i);
		}
		for(int i=1;i<=n;i++) siz[i]=1;
		maxn=0,maxdep=0;
		dfs(1,0,maxn);
		if(maxdep-1<=2){
			solve();
			continue;
		}
	}
	
	return 0;
}
