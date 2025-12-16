#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10;
ll n,m;
ll minn=LONG_LONG_MAX,minni;
struct Node{
	ll a,b;
	bool operator<(const Node &t) const{
		return a<t.a;
	}
}candy[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		ll u,v;
		cin>>u>>v;
		candy[i].a=u;
		candy[i].b=v;
	}
	sort(candy+1,candy+n+1);
	for(ll i=1;i<=n;i++){
		ll lns=candy[i].a+candy[i].b;
		if(lns<minn){
			minn=lns;
			minni=i;
		}
	}
	ll sum1=m%minn,sum2=(m/minn)*2;
	ll ans=sum2,type=1;
	for(ll i=1;i<=n;i++){
		if(candy[i].a>minn) break;
		if(i==minni) continue;
		if(sum1>=candy[i].a){
			sum2++;
			sum1-=candy[i].a;
		}else{
			while(sum1<candy[i].a && sum2>=0){
				if(type){
					sum1+=candy[minni].b;
				}else{
					sum1+=candy[minni].a;
				}
				sum2--;
				type^=1;
			}
			if(sum2<0) break;
			sum1-=candy[i].a;
			sum2++;
		}
		ans=max(ans,sum2);
	}
	cout<<ans;
	return 0;
}
