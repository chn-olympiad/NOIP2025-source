#include<bits/stdc++.h>
using namespace std;
long long a[100010],b[100010],c[100010],d[200010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,_sum=1000000000000000000,_ans=0;
	int f=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		c[i]=a[i];
		if(_sum>a[i]+b[i]){_sum=a[i]+b[i];f=i;}
	}
	long long d=a[f]+b[f];
	sort(c+1,c+n+1);
	int j=1;
	while(m>=c[j]&&c[j]<=(d/2))
	{
		m-=c[j];
		_ans++;
		j++;
	}
	if(m<a[j])
	{
		printf("%lld",_ans);
		return 0;
	}
	else
	{
		int _sum1=a[f]+b[f];
		_ans+=(m/_sum1)*2;
		if(a[f]>=b[f])
		{
			if((m%_sum1)>=a[f]){_ans++;m-=a[f];}
		}
		else
		{
			if((m%_sum1)>=b[f]){_ans++;m-=b[f];}
		}
		printf("%lld",_ans);
	}
	return 0;
}
