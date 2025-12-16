#include<bits/stdc++.h>
#define N 80005
using namespace std;
int n,m,p[N],siz[N],da[N],dep[N],ma,f[N],ru[N];
vector<int> v[N];///Çå¿Õ
void dfs(int u,int fa){
	for(int k=0;k<v[u].size();k++){
		int i=v[u][k];
		if(i==fa) continue;
		dep[i]=dep[u]+1;
		ma=max(ma,dep[i]);
//		cout<<u<<" "<<i<<endl;
		dfs(i,u);
		siz[u]+=siz[i];
	}
	for(int k=0;k<v[u].size();k++){
		int i=v[u][k];
		if(i==fa) continue;
		da[u]=max(siz[i],da[u]);
	}
}
void solve(){
	cin>>n>>m;
	int ans=0;
	for(int i=2;i<=n;i++){
		cin>>p[i];siz[i]=1;
		v[p[i]].push_back(i);
		v[i].push_back(p[i]);
		ru[p[i]]++;
	}
	dfs(1,0);
//	for(int i=1;i<=n;i++){
//		cout<<siz[i]<<" "<<da[i]<<" "<<dep[i]<<endl;
//	}
	for(int i=n;i>1;i--){
		if(dep[i]==ma&&!f[p[i]]) ans++,f[p[i]]=1;
		else if(siz[i]==da[p[i]]&&!f[p[i]])  ans+=(siz[i]+1),f[p[i]]=1;
		else if(ru[i]==1) ans+=(siz[i]+1);
	}
	ans+=da[1]+1;
	cout<<ans<<endl;
	for(int i=1;i<=n;i++) v[i].clear(),siz[i]=da[i]=dep[i]=ru[i]=f[i]=ma=0;
}
int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T;cin>>T;
	while(T--){
		solve();
	}
	
	return 0;
}
