#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define eb emplace_back
typedef pair<ll,ll> pii;
const int N=1e5+10;
const ll inf=1e18;
int n;
ll m;
pii a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mn=inf;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].first,&a[i].second);
		mn=min(mn,a[i].first+a[i].second);
	}
	sort(a+1,a+1+n);
	ll s=0,ans=m/mn*2;
	for(int i=1;i<=n;++i){
		s+=a[i].first;
		if(s>m) break;
		ans=max(ans,i+(m-s)/mn*2);
	}
	printf("%lld",ans);
	return 0;
}