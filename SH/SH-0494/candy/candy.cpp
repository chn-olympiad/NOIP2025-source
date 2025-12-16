#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
ll n,m,x[N],y[N];
void solve(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>x[i]>>y[i];
	ll mn=1e18;
	for(ll i=1;i<=n;i++) mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll sum=0,ans=0;
	for(ll i=0;i<=n;i++){
		ans=max(ans,i+((m-sum)/mn)*2);
		sum+=x[i+1];
	}
	cout<<ans<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll T=1;
	//cin>>T;
	while(T--) solve();
	return 0;
}

