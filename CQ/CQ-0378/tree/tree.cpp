#include <bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,fa[8005],ans,h[8005],ma[8005],fz[8005],siz[8005];
vector<int> v[8005];
void dfs(int x){
	siz[x]=h[x]=1;
	for(auto j:v[x]){
		dfs(j);
		siz[x]+=siz[j];
		int z=h[j]+1;
		if(z>h[x]||(z==h[x]&&siz[j]>siz[ma[x]])){
			ma[x]=j;
			h[x]=z;
		}
	}
}
void dfs2(int x,int y,int f){
	for(auto j:v[x]){
		if(ma[x]==j){
			if(f==1)ans+=siz[j];
			dfs2(j,siz[j]-1,f);
		}
		else{
			dfs2(j,y-1,0);
			y-=siz[j];
		}
	}
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			v[fa[i]].push_back(i);
		}
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		dfs(1);
		ans+=n;
		dfs2(1,n-1,1);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++) v[i].clear(),siz[i]=ma[i]=h[i]=0;
	}
	return 0;
}
