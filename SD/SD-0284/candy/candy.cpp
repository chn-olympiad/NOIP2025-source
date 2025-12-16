#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long x[100005],y[100005];
long long s[100005],minn=0x7fffffff;
long long sum;
long long ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		sum+=x[i];
		minn=min(minn,x[i]+y[i]);
	}
	long long t=(m-sum)/minn;
	m-=t*minn;
	ans+=2*t;
	sort(x+1,x+1+n);
	long long p=0;
	sum=0;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		p=max(p,i+2*((m-sum)/minn));
	}
	printf("%lld",ans+p);
	return 0;
}
