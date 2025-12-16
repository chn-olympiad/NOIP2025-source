#include<bits/stdc++.h> 
using namespace std;
bool f1;
long long n,m,ans;
long long a1[100010],a2[100010],b[100010],sum1[100010];
int cmp(long long x,long long y)
{
	return x<y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a1[i],&a2[i]);
		b[i]=a1[i]+a2[i];
		if(a1[i]!=a2[i]) f1=1;
	}
	sort(b+1,b+n+1,cmp);
	sort(a1+1,a1+n+1,cmp);
	if(m>=5*1e6&&!f1)
	{
		ans=m/b[1]*2;
		m=m%b[1];
		if(m>=a1[1]) ans++;
		printf("%lld",ans);
		return 0;
	}
	for(int i=1;i<=n;i++)
		sum1[i]=sum1[i-1]+a1[i];
	for(long long i=1;i<=m/b[1];i++)
	{
		long long mm=m-i*b[1],sum=i*2,l=1,r=n;
		while(l<r)
		{
			long long mid=(l+r)/2;
			if(sum1[mid]<=mm) l=mid+1;
			if(sum1[mid]>=mm) r=mid;
		}
		mm-=sum1[l-1];
		sum+=l-1;//球球15-20测试点水一点喵 ，谢谢喵 
		ans=max(ans,sum);//对不起亲爱的candy小姐我不应该骂你的看来现在你是唯一能让我拿分的 
	}//qwq想了两个小时dp想不出来 ,qswl时间超限!! 
	printf("%lld",ans);
	return 0;
}
