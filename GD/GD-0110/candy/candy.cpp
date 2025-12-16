#include<bits/stdc++.h>
#define N 100007
#define ll long long

using namespace std;

int n;
ll m,a[N],b[N];

int main()
{
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	ll mn=1e18;
	for(int i=1;i<=n;i++) mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll ans=m/mn*2,sum=0;
	for(int i=1;i<=n;i++) sum+=a[i],ans=max(ans,(m-sum)/mn*2+i);
	printf("%lld\n",ans);
	return 0;
}
