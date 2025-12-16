#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=8009;
ll n,m,t;
vector<ll> e[N];
ll s[N],b[N],ans;
void dfs(ll u,ll fa){
	if(e[u].size()==0){
		s[u]=s[fa];
		b[u]=(s[u]==0)?1:0;
		//cout<<fa<<"->"<<u<<" "<<s[u]<<endl;
		return ;
	}
	for(int i=0;i<(int)e[u].size();i++){
		dfs(e[u][i],u);
		s[u]=max(s[u],s[e[u][i]]+1);
		b[u]=max(b[u],s[u]+1);
	   // cout<<u<<": "<<s[u]<<endl;
		if(u==1){
			s[u]=0;
		}
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		for(int i=1;i<=n;i++){
			b[i]=0;
			s[i]=0;
			while(e[i].size()!=0) e[i].pop_back();
		}
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			ll p;
			cin>>p;
			e[p].push_back(i);
		}
		dfs(1,0);
		//for(int i=1;i<=n;i++) cout<<s[i]<<" ";
		//cout<<endl;
		for(int i=1;i<=n;i++) ans+=b[i];
		cout<<ans<<endl;
	}
	return 0;
}
