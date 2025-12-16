#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const long long inf=3e18;
long long a[N],b[N],ans,m,sum,minn=inf; int n;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ans=max(ans,m/minn*2);
	for(int i=1;i<=n;i++){
		sum=sum+a[i]; if(sum>m) break;
		ans=max(ans,(m-sum)/minn*2+i);
	}
	printf("%lld",ans);
	return 0;
}
