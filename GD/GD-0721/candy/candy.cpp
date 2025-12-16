#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
long long x[100005],sum=LLONG_MAX;
bool check(long long cnt)
{
	long long l=m,pre=min(max((cnt-n+1)/2,0ll),l/sum);
	l-=sum*pre,cnt-=pre<<1;
	for(int i=1;i<=n&&cnt>0;i++)
	{
		if(l<x[i]) break;
		if(x[i]*2>=sum)
		{
			if(cnt&1)
			{
				if(x[i-1]+x[i]>=sum) l+=x[i-1],cnt++;
				else l-=x[i],cnt--;
			}
			cnt-=l/sum*2;
			break;
		}
		l-=x[i],cnt--;
	}
	return cnt<=0;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		long long y;
		scanf("%lld%lld",&x[i],&y),sum=min(sum,x[i]+y);
	}
	sort(x+1,x+n+1);
	long long L=-1,R=100'0000'0000'0000'0001,M;
	// long long L=-1,R=11,M;
	while(L+1<R)
	{
		M=(L+R)>>1;
		if(check(M)) L=M;
		else R=M;
	}
	printf("%lld",L);
	return 0;
}