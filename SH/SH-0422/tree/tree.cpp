#include<bits/stdc++.h>
#define pb push_back
using namespace std;
long long n,m,fa[8009],dep[8009],sz[8009],cnt[8009],w[8009],p[8009],now;
vector<long long>e[8009];
long long cmp(long long a,long long b){
	return w[a]>w[b];
}
void dfs1(long long s){
	dep[s]=dep[fa[s]]+1;
	sz[s]=1;
	for(int i=0;i<e[s].size();i++){
		dfs1(e[s][i]);
	}
	sz[fa[s]]+=sz[s];
	return ;
}
void dfs2(long long s){
	for(int i=0;i<e[s].size();i++){
		dfs2(e[s][i]);
	}
	if(e[s].size()==0){
		cnt[s]=0,w[s]=1;
		return ;
	}
	now=s;
	sort(e[s].begin(),e[s].end(),cmp);
	cnt[s]=cnt[e[s][0]]+1,w[s]=w[e[s][0]]+cnt[s]+1;
	for(int i=1;i<e[s].size();i++){
		if(dep[s]*sz[e[s][i]]>=w[e[s][i]]){
			cnt[s]+=sz[e[s][i]],w[s]+=sz[e[s][i]],w[e[s][i]]=-1;
		}else{
			w[s]+=w[e[s][i]];
		}
	}
	return ;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++)cin>>fa[i],e[fa[i]].pb(i);
	dfs1(1);
	dfs2(1);
	//for(int i=1;i<=n;i++) cout<<w[i]<<' ';
	//	cout<<"p\n";
	//for(int i=1;i<=n;i++) cout<<cnt[i]<<' ';
	cout<<w[1]<<'\n';
	for(int i=1;i<=n;i++)fa[i]=0;
	for(int i=1;i<=n;i++)cnt[i]=0;
	for(int i=1;i<=n;i++)w[i]=0;
	for(int i=1;i<=n;i++)sz[i]=0;
	for(int i=1;i<=n;i++)dep[i]=0;
	for(int i=1;i<=n;i++)e[i].clear();
	//qk();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long T=1;cin>>T;
	while(T--) solve();
}
/*
1 
3 3
1 1
*/