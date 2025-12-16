#include<bits/stdc++.h>

#define In(x) freopen(x,"r",stdin)
#define Out(x) freopen(x,"w",stdout)

#define int long long

using namespace std;

int n,m,ans;

const int N=1e5+5,inf=1e18;

int a[N],b[N];

signed main()
{
	In("candy.in"),Out("candy.out");
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	int cst=inf;
	for(int i=1;i<=n;i++) cst=min(cst,a[i]+b[i]);
	ans=m/cst*2;
	sort(a+1,a+n+1);
	for(int i=1,sum=a[1];i<=n;i++,sum+=a[i]) if(m>=sum){
		int res=i,u=m-sum;
		if(res+u/cst*2>=ans) ans=res+u/cst*2;
	}
	printf("%lld",ans);	
	return 0;
}