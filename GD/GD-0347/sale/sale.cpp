#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
long long k,ans,ans1,ans2,sum,c,t,n,m,a[5500],i,j,d[11000];
const long long mo=998244353;
bool pd;
struct node
{
	long long op,id;
	double w;
}w[5500];
bool cmp(node x,node y)
{
	if(x.w==y.w) 
	{
		if(a[x.id]==a[y.id]) return x.id<y.id;
		return a[x.id]>a[y.id];
	}
	return x.w>y.w;
}
long long power(long long n)
{
	long long j=2,ans=1;
	while(n)
	{
		if(n&1) ans=(ans*j)%mo;
		j=(j*j)%mo;
		n=n/2;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		pd=1;
		sum=0;
		for(i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		//	if(t==999)
		//	cout<<a[i]<<" ";
	//		sum=(sum+a[i]%mo);
			if(a[i]!=a[i-1]&&i!=1) pd=0;
		}
		ans=power(n);
		//cout<<sum<<" ";
		//cout<<ans<<" ";
		if(pd)
		{
			printf("%lld\n",ans);
			continue;
		}
		for(i=0;i<(1<<n);i++)
		{
			
			for(j=0;j<n;j++)
			{
				if(i&(1<<j))
				{
					w[j+1].w=a[j+1]*1.0/2.0;
					w[j+1].op=2;
				}
				else 
				{
					w[j+1].w=a[j+1]*1.0;
					w[j+1].op=1;
				}
				w[j+1].id=j+1;
			}
			sort(w+1,w+1+n,cmp);
			sum=ans1=0;
			for(j=1;j<=n;j++)
			{
			//	if(t==999&&i==0)
			//	cout<<w[j].op<<" ";
				if(sum+w[j].op<=m)
				{
					sum+=w[j].op;
					ans1=ans1+a[w[j].id];
					//cout<<a[w[j].id]<<" ";
				}
			}
			ans2=0;
			memset(d,0,sizeof(d));
			for(j=1;j<=n;j++)
			{
				for(k=m;k>=w[j].op;k--)
				{
					d[k]=max(d[k],d[k-w[j].op]+a[w[j].id]);
					ans2=max(ans2,d[k]);
				}
			}
		//	if(t==1000-5&&i==0)
		//	cout<<ans1<<" "<<ans2<<endl;
			if(ans1!=ans2)
			{
				ans=(ans-1+mo)%mo;
			}
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5
*/
