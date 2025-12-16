#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
struct jj{
	long long a,b;
}f[100001];
bool cmp(jj x,jj y)
{
	if ((x.a+x.b)==(y.a+y.b))
	 return x.a<y.a;
	return (x.a+x.b)<(y.a+y.b);
}
bool cmp1(jj x, jj y)
{
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);/**/
	cin>>n>>m;
	for (int i=1;i<=n;i++)
     cin>>f[i].a>>f[i].b;
	sort(f+1,f+1+n,cmp);
	long long sum=f[1].a+f[1].b;
	if (f[1].a>f[1].b)
	{
		ans+=m/sum;
		m-=ans*sum;
		ans*=2;
		sort(f+1,f+1+n,cmp1);
		for (int i=1;i<=n;i++)
		{
			if (m-f[i].a>=0)
			{
				m-=f[i].a;
				 ans++;
			}
		else
			 break;
		}
	}
	else
	{
		ans+=m/sum;
		m-=ans*sum;
		ans*=2;
		ans-=2;
		m+=sum;
		sort(f+1,f+1+n,cmp1);
		for (int i=1;i<=n;i++)
		{
			if (m-f[i].a>=0)
			{
				m-=f[i].a;
				 ans++;
				f[i].a=f[i].b;
			}
			else
			 break;
		}
		sort(f+1,f+1+n,cmp1);
		for (int i=1;i<=n;i++)
		{
			if (m-f[i].a>=0)
			{
				m-=f[i].a;
				 ans++;
			}
			else
			 break;
		}
	}
	cout<<ans<<endl;
	return 0;
}
