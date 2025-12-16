#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
long long n,m,c,t,mod=998244353,mm,sum,cnt,tag,tagg,minn=INT_MAX,minnn;//c=0 is the example data
bool chuning=0;
struct sa{
	long long ori,wi;
	bool flag;
}a[maxn],b[maxn];
bool cmp(sa x,sa y)
{
	if(x.ori*y.wi==y.ori*x.wi)
	{
		return x.ori>y.ori;
	}
	else
	{
		return x.ori*y.wi>y.ori*x.wi;
	}
}
void search(long long s,long long w)
{
	sum=0;
	a[s].wi=w;
	b[s].wi=w;
	if(s<n)
	{
		search(s+1,1);
		search(s+1,2);
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			a[i].ori=b[i].ori;
			a[i].wi=b[i].wi;
		}
		mm=m;
		sum=0;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(mm>=a[i].wi)
			{
				sum+=a[i].ori;
				mm-=a[i].wi;
				a[i].flag=1;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i].flag==0)
			{
				for(int j=1;j<=n;j++)
				{
					if(a[j].flag==1&&a[i].wi<=a[j].wi+mm&&a[i].ori>a[j].ori)
					{
						chuning=1;
					}
				}
			}
		}
		if(chuning==1) chuning=0;
		else
		{
			cnt++;
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i].flag==1) a[i].flag=0;
		}
		return;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		sum=0;
		cnt=0;
		cin>>n>>m;
		mm=m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].ori;
			b[i].ori=a[i].ori;
		}
		search(1,1);
		search(1,2);
		cout<<cnt<<endl;
	}
	return 0;
}
