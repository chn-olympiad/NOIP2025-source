#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;
long long n,m,x[N],y[N],ans,xx[N],last[N];
bool f[N];

bool cmp1(long long a,long long b)
{
	return x[a]<x[b];
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++) scanf("%lld %lld",&x[i],&y[i]);
	long long mmin=0;
	for(int i=0;i<n;i++)
	{
		if(x[i]+y[i]<x[mmin]+y[mmin])
		{
			mmin=i;
		}
	}
	for(int i=0;i<n;i++) xx[i]=i;
	sort(xx,xx+n,cmp1);
	for(int i=0;2*x[xx[i]]<=x[mmin]+y[mmin];i++)
	{
		if(m<x[xx[i]]) break;
		m-=x[xx[i]];
		ans++;
		f[xx[i]]=1;
	}
	long long cur=x[mmin]+y[mmin];
	long long yu=m%cur;
	ans+=(m-yu)/cur*2;
	m=yu;
	for(int i=0;i<n;i++)
	{
		if(f[i]) last[i]=y[i];
		else last[i]=x[i];
	}
	sort(last,last+n);
	for(int i=0;i<n&&last[i]<=m;i++)
	{
		m-=last[i];
		ans++;
	}
	cout<<ans;
	return 0;
}
