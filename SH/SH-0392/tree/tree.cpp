#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll M=998244353;
ll T,n,m,p[8009];
vector<int> es[8009];
namespace BF{
	ll ans,now[19],nans;
	ll dfs(int x){
		ll aans=(1<<now[x]);
		for(int i=0;i<es[x].size();i++){
			aans|=dfs(es[x][i]);
		}
		ll aa=aans;
		while(aa){
			if(!(aa&1)) break;
			aa>>=1;
			nans++;
		}
		return aans;
	}
	void search(int x){
		if(x>n){
			nans=0;
			dfs(1);
			ans=max(ans,nans);
			return;
		}
		for(int i=0;i<n;i++){
			now[x]=i;
			search(x+1);
			now[x]=0;
		}
	}
	void solve(){
		ans=nans=0;
		search(1);
		cout<<ans<<endl;
	}
}//num.1.2 aka. 8pts
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		
	cin>>n>>m;
	for(int i=1;i<=n;i++) es[i].clear();
	for(int i=2;i<=n;i++){
		cin>>p[i];
		es[p[i]].push_back(i);
	}
	BF::solve();
	
	}
	return 0;
}
