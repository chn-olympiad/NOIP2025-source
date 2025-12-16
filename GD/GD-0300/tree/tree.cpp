#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
#define ll long long
ll T,n,siz[8010],dep[8010],dm[8010],fa[8010],f[400][400];
vector<ll>tr[8010];
void dfs(ll x){
	siz[x]=1;
	dep[x]=dep[fa[x]]+1;
	dm[x]=dep[x];
	for(ll i=0;i<tr[x].size();i++){
		ll v=tr[x][i];
		dfs(v);
		siz[x]+=siz[v];
		dm[x]=max(dm[x],dm[v]);
	}
	return;
}
bool cmp(ll a,ll b){
	if(dm[a]==dm[b]){
		return siz[a]>siz[b];
	}
	return dm[a]>dm[b];
}
void sol1(ll x){
	if(tr[x].size()==0){
		f[x][0]=1;return;
	}
	ll lst=siz[x],sum=0,mx=0;
	for(ll i=0;i<tr[x].size();i++){
		ll v=tr[x][i];
		sol1(v);
		ll wv=0;
		for(ll i=0;i<=siz[v];i++){
			if(f[v][wv]<=f[v][i])wv=i;
		}
		sum+=f[v][wv];
	//	cout<<v<<" "<<wv<<" "<<f[v][wv]<<endl;
		mx=max(mx,wv);
		lst-=siz[v];
		f[x][mx+lst]=max(f[x][mx+lst],sum+mx+lst+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T;ll m;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			tr[i].clear();
		}
		for(ll i=2;i<=n;i++){
			cin>>fa[i];
			tr[fa[i]].push_back(i);
		}
		dfs(1);
		if(dm[1]==2){
			cout<<n+1<<'\n';
			continue;
		}
		memset(f,0,sizeof f);
		for(ll k=2;k<=n;k++){
			for(ll i=0;i<tr[k].size();i++){
				for(ll j=tr[k].size()-1;j>i;j--){
					if(!cmp(tr[k][j-1],tr[k][j])){
						swap(tr[k][j-1],tr[k][j]);
					}
				}
			}
		}
		sol1(1);
		ll ans=0;
		for(ll i=0;i<siz[1];i++){
			ans=max(ans,f[1][i]);
		//	cout<<i<<" "<<f[1][i]<<endl;
		}
		cout<<ans<<'\n';
	}
}
