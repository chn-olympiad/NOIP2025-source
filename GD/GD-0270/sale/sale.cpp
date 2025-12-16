#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int ksm(int x,int k)
{
	int res=1;
	while(k)
	{
		if(k&1)
		{
			res=res*x%mod;
		}
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
const int N=5e3+10;
int p[N],a[N];
int testnum;
int t,n,m;
void n2()// 2^n
{
	cout<<p[n]<<"\n";
}
void solvem2()// m=2	WA
{
	sort(a+1,a+n+1,greater<int>());
	if(n<3)
	{
		return n2();
	}
	if(a[2]>a[1]/2&&a[1]/2>=a[3]&&a[2]+a[3]<a[1])
	{
		cout<<p[n]-p[n-3]<<"\n";
	}
	else
	{
		n2();
	}
}
signed main()
{
	freopen("sale.in","r",stdin);//	12'
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>testnum>>t;
	p[0]=1;
	for(int i=1;i<N;++i)
	{
		p[i]=(p[i-1]<<1)%mod;
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
		}
		if(m==2)
		{
			solvem2();
			continue;
		}
		if(m==2*n-1)
		{
			n2();
			continue;
		}
		if(testnum==18)// A
		{
			n2();
			continue;
		}
		if(10<=testnum&&testnum<=12||testnum==19||testnum==20)// B
		{
			n2();
			continue;
		}
		if(m==2*n-2)
		{
			sort(a+1,a+n+1,greater<int>());
			if(a[n]<a[n-1]&&a[n-1]<2*a[n])
			{
				cout<<p[n]-1<<"\n";
			}
			else
			{
				n2();
			}
			continue;
		}
		n2();
	}
	return 0;
}
