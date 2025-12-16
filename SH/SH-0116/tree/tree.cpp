#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m,p[N],aa[N],dep[N],siz[N];
vector<int> e[N];
int cnt[20][20];
void dfs(int u){
	for(int i=0;i<n;i++) cnt[u][i]=0;
	cnt[u][aa[u]]++;
	for(int v:e[u]){
		dfs(v);
		for(int i=0;i<n;i++) cnt[u][i]+=cnt[v][i];
	}
}
void dfs1(int u){
	siz[u]=1;
	for(int v:e[u]){
		dep[v]=dep[u]+1;
		dfs1(v);
		siz[u]+=siz[v];
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		e[i].clear();
	}
	for(int i=2;i<=n;i++){
		cin>>p[i];
		e[p[i]].push_back(i);
	}
	if(n<=7){
		int ans=0;
		int limit=1;
		for(int i=1;i<=n;i++) limit*=n;
		for(int i=0;i<limit;i++){
			int u=i;
			for(int j=1;j<=n;j++){
				aa[j]=u%n;
				u/=n;
			}
			dfs(1);
			int tmp=0;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=n;j++){
					if(cnt[i][j]==0){
						tmp+=j;break;
					}
				}
			}
			ans=max(ans,tmp);
		}
		cout<<ans<<endl;return;
	}
	else if(m==2){
		dfs1(1);
		int mxdep=0;
		for(int i=1;i<=n;i++) mxdep=max(mxdep,dep[i]);
		if(mxdep==1){
			cout<<n+1<<endl;return;
		}
		else{
			int ans=0;
			int mxsiz=0;
			for(int v:e[1]){
				ans+=siz[v]+1;
				if(siz[v]==1) ans--;
				mxsiz=max(mxsiz,siz[v]);
			}
			ans+=mxsiz+1;
			cout<<ans<<endl;return;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--) solve();
	return 0;
} 
