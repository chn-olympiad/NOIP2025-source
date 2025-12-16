#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,a[N],b,mn=2e9;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i)scanf("%lld%lld",&a[i],&b),mn=min(mn,a[i]+b);
	sort(a+1,a+n+1);
	ll ans=0,s=0;
	for(int i=0;i<=n;++i)s+=a[i],ans=max(ans,(m-s)/mn*2+i);
	printf("%lld",ans);
	return 0;
}
