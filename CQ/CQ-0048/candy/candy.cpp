#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+5;
int n;ll m;
int a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d%d",&a[i],&b[i]);
	for(int i=1;i<=n;i++)
		b[i]+=a[i];
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	ll ans=2ll*(m/b[1]);
	ll sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		ans=max(ans,i+2ll*((m-sum)/b[1]));
	}
	printf("%lld\n",ans);
	return 0;
}
