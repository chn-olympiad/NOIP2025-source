#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
int b[5010],v[5010],df[1000010];
pair<double,int>a[5010];
int c,t1,n,m,t;
int _pow(int x,int y)
{
	int z=1;
	while(y)
	{
		if(y&1)
			z=z*x%998244353;
		x=x*x%998244353;
		y>>=1;
	}
	return z;
}
bool cmp(pair<int,int>x,pair<int,int>y)
{
	if(x.first==y.first)
		return x.second<y.second;
	return x.first>y.first;
}
bool cmp1(pair<int,int>x,pair<int,int>y)
{
	if(x.first==y.first)
		return x.second>y.second;
	return x.first<y.first;
}
void hs(int q)
{
	if(q==n+1)
	{
		b[0]=0;
		for(int i=1;i<=n;i++)
			if(v[i]==1)
				b[++b[0]]=i;
		b[b[0]+1]=0;
		int p=0;
		for(int i=1,j=1;i<=n;i++)
			if(v[i]==2)
			{
				p++;
				for(;j<=b[0]&&(a[b[j]].first>a[i].first/2.0);j++);
				if(j>1&&a[b[j-1]].first+a[b[j]].first<a[i].first&&(p-1)*2+(j-1)==m-1)
					return;
			}
		t++;
		return;
	}
	v[q]=1;
	hs(q+1);
	v[q]=2;
	hs(q+1);
}
void A()
{
	while(t1--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].first;
			a[i].second=i;			
		}
		sort(a+1,a+n+1,cmp);
		t=0;
		hs(1);
		cout<<t<<'\n';
	}	
	exit(0);
}
void B()
{
	while(t1--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i].first;
		cout<<_pow(2,n)<<'\n';
	}
	exit(0);
}
void C()
{
	while(t1--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].first;
			a[i].second=i;
		}
		if(n==1)
		{
			cout<<"2\n";
			continue;
		}
		sort(a+1,a+n+1,cmp1);
		if(a[n].first/2.0<a[n-1].first)
		{
			cout<<(_pow(2,n)-_pow(2,lower_bound(a+1,a+n+1,(pair<double,int>){a[n].first-a[upper_bound(a+1,a+n+1,(pair<double,int>){a[n].first/2.0,1e18})-a].first,0})-a-1)+1+998244353)%998244353<<'\n';
		}
		else
			cout<<_pow(2,n)<<'\n';
	}
	exit(0);
}
void D()
{
	int p=0;
	while(t1--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].first;
			a[i].second=i;
		}
		sort(a+1,a+n+1,cmp);
		p=0;
		for(int i=1;i<=m-1;i++)
			(p+=df[n-i]*_pow(df[m-1-(i-1)],998244351)%998244353*_pow(df[n-i-(m-1-(i-1))],998244351)%998244353)%=998244353;
		cout<<(_pow(2,n)-p+998244353)%998244353<<'\n';
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t1;
	df[0]=1;
	for(int i=1;i<=1000000;i++)
		df[i]=df[i-1]*i%998244353;
	if(c<=5)
		A();
	if(c==18)
		B();
	if((c>=7&&c<=9)||c==14||c==15)
		C();
	if((c>=10&&c<=12)||c==19||c==20)
		D();
	return 0;
}

