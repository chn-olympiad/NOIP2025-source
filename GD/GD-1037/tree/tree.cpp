#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,a,p[8005],z[8005],k[8005],u,ans;
vector<ll>g[8005];
void dfs(ll x){
	z[x]=1<<(a/k[x-1]%n);
	for(auto i:g[x]){
		dfs(i);
		z[x]|=z[i];
	}for(ll i=0;i<=n;i++){
		if(!(z[x]&(1<<i))){
			u+=i;
			break; 
		} 
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	k[0]=1;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++)g[i].clear();
		for(ll i=2;i<=n;i++)cin>>p[i],g[p[i]].push_back(i);
		for(ll i=1;i<=n;i++)k[i]=k[i-1]*n;
		ans=0;
		for(a=0;a<k[n];a++){
			u=0;
			dfs(1);
			ans=max(ans,u);
		}cout<<ans<<endl;
	}return 0;
}
