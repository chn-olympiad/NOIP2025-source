#include <bits/stdc++.h>
#define INF 1000000000
#define LINF 1000000000000000000
#define F first
#define S second
#define ll long long
#define N 100010
using namespace std;
int n,a[N],b[N];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;i++){
		scanf("%d%d",&a[i],&b[i]);
		b[i]+=a[i];
	}
	sort(a,a+n);
	sort(b,b+n);
	ll sum=0,ans=0;
	for(int i=0;i<=n&&sum<=m;i++){
		ans=max(ans,(ll)i+2ll*((m-sum)/b[0]));
		sum+=a[i];
	}
	printf("%lld\n",ans);
	return 0;
}