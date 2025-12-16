#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define dbg(x) cout<<#x<<'='<<x<<endl;
#define ll long long
int a[100010];
int b[100010];
map<ll,ll>mp;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n;
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	ll ans=0;
	mp[0]=1;
	for(int i=1;i<=n;i++){
		for(int j=1;(j+1)/2*a[i]+j/2*b[i]<=m;j++){
			ll cost=(j+1)/2*a[i]+j/2*b[i];
			for(ll mm=m;mm>=cost;mm--){
				if(mp[mm-cost])mp[mm]=max(mp[mm],mp[mm-cost]+j);
				ans=max(ans,mp[mm]);
			}
		}
	}
	cout<<ans-1<<endl;
	return 0;
}
