#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;

const int maxn = 1e5+6;
long long y[maxn],eq[maxn];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,b=0,d=0,rest,ans=0;
	long long m;
	cin>>n>>m;
	vector<int> a(n);
	vector<long long> x(n),xx(n);
	for(int i=0;i<n;i++)
	{
		cin>>x[i]>>y[i];
		a[i]=x[i]+y[i];
		xx[i]=x[i];
	}
	sort(a.begin(),a.end());
	sort(x.begin(),x.end());
	while(x[d]<=a[0]/2)
	{
		ans++;
		m-=x[d];
		d++;
	}
	ans+=(m/a[0])*2;
	rest=m%a[0];
	for(int i=0;i<n;i++)
	{
		if(xx[i]+y[i]==a[0])
		{
			eq[b]=i;
			b++;
		}
	}
	vector<bool> xy(b);
	for(int i=0;i<b;i++)
	{
		if(xx[eq[i]]<=a[0]/2)
		{
			xy[i]=true;
		}
		else
		{
			xy[i]=false;
		}
	}
	vector<int> e(b);
	for(int i=0;i<b;i++)
	{
		if(xy[i])
		{
			e[i]=y[eq[i]];
		}
		else
		{
			e[i]=xx[eq[i]];
		}
	}
	sort(e.begin(),e.end());
	for(int i=0;i<b;i++)
	{
		if(e[i]<=rest)
		{
			ans++;
			rest-=e[i];
		}
		else
		{
			break;
		}
	}
	cout<<ans;
	return 0;
}