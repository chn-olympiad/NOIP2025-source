#include<bits/stdc++.h>
using namespace std;
const long long N=998244353;

long long c,t;
long long n,m,ans=0;
long long w[10000];
long long a[10000];
long long b[10000];

long long f1(long long sum,long long p)
{
	
	
	long long ans=-1;
	if(p==0)  return sum;

	// cout<<sum<<" "<<p<<endl;
	for(long long i=0;i<n;i++)
	{
		long long t=p-w[i];
		if(t>=0&&b[i]==0)
		{
			b[i]=1;
			ans=max(ans,f1(sum+a[i],t));
			b[i]=0;
		}
	}
	return max(ans,sum);
}


long long f2(long long p)
{
	long long aw[10000];
	long long ta[10000],tw[10000];

	for(long long i=0;i<n;i++) aw[i]=a[i]*10/w[i],ta[i]=a[i],tw[i]=w[i];

	for(long long i=0;i<n;i++)
	{
		for(long long j=n-1;j>i;j--)
		{
			if(aw[i]<aw[j])
			{
				swap(aw[i],aw[j]);
				swap(ta[i],ta[j]);
				swap(tw[i],tw[j]);
			}
			if(aw[i]==aw[j]&&ta[i]<ta[j])
			{
				swap(aw[i],aw[j]);
				swap(ta[i],ta[j]);
				swap(tw[i],tw[j]);
			}
		}
	}
	long long sum=0;
	for(long long i=0;i<n;i++)
	{
		if(p-tw[i]<0) continue;
		p-=tw[i];
		sum+=ta[i];
	}
	return sum;
}

void dfs(string num)
{
	long long s=num.size();
	if(s>n) return;
	if(s==n)
	{
		for(long long i=0;i<s;i++) w[i]=int(num[i]-'0');
		memset(b,0,sizeof b);
		long long ans1=f1(0,m);
		long long ans2=f2(m);
		if(ans2>=ans1) ans++,ans%=N;
		// cout<<num<<" "<<ans1<<"   "<<ans2<<endl;
		return;
	}
	dfs(num+'1');
	dfs(num+'2');
}


int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(long long i=0;i<n;i++) scanf("%lld",&a[i]);
		dfs("");
		printf("%lld\n",ans%N);
	}
	return 0;
}