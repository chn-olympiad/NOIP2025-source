#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
pair<ll,ll> c[N];
/*
Tanxi QwQ
*/
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].first>>c[i].second;
	}
	sort(c+1,c+n+1);
	ll minv=c[1].first+c[1].second;
	for(int i=2;i<=n;i++){
		minv=min(minv,c[i].first+c[i].second);
	}
	ll tot=0;
	ll ans=(((ll)m/minv))*2ll;
	for(int i=1;i<=n;i++){
		tot+=c[i].first;
		if(m-tot<0) break;
		ans=max(ans,(((ll)((m-tot)/minv)))*2ll+i);
	}
	cout<<ans<<"\n";
}
