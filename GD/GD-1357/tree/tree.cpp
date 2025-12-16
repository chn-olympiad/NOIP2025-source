#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int t,n,m,dep[N],fa[N],h[N],ans,cnt[N];
set<int>st[N];
vector<int>e[N];
void dfs(int x){
	dep[x]=dep[fa[x]]+1;
	for(auto y:e[x]) dfs(y), h[x]=max(h[y]+1,h[x]);
	if(!cnt[x]) h[x]=1;
	ans+=h[x];
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	dep[0]=-1;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear(),cnt[i]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
			cnt[fa[i]]++;
		} 
		ans=0;
		dfs(1);
		for(int i=1;i<=n;i++) 
			if(!e[i].size()&&i!=1&&cnt[fa[i]]>1) ans+=dep[i]-1,--cnt[fa[i]];
		cout<<ans<<endl;
	}
	return 0;
}
