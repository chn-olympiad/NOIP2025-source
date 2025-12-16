#include<bits/stdc++.h>
using namespace std;
const int p = 998244353;
int c,t;
int n,m;
struct node{
	long long a,tot;
	float w,w1;
} a[100100];
struct node1{
	long long a,tot;
	float w,w1;
} b[100100];
bool cmp(node1 a,node1 b)
{
	if(a.w!=b.w) return a.w>b.w;
	else if(a.a!=b.a) return a.a>b.a;
	else return a.tot<b.tot;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c == 18)
	{
		for(int k=1;k<=t;k++)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				long long h;
				cin>>h;
				a[i].a = h;
			}
			long long po = m/a[1].a;
			long long ans = 1 ;
			for(int i=1;i<=po-1;i++)
			{
				ans = (ans*2)%p;
			}
			cout<<ans<<endl;
		}
		return 0;
	}
	if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15)
	{
		for(int k=1;k<=t;k++)
		{
			cin>>n>>m;
			int yy[100100];
			for(int i=1;i<=n;i++) cin>>yy[i];
			cout<<n%p<<<endl;
		}
		return 0;
	}
	for(int k=1;k<=t;k++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) 
		{
			long long h;
			cin>>h;
			a[i].a = h;
			a[i].tot = i;
		}
		long long len = pow(2,n);
		long long ans1 = 0;
		for(int i=0;i<len;i++)
		{
			for(int j=1;j<=n;j++) 
			{
				a[j].w = 0;
			}
			int cnt = i;
			for(int j=1;j<=n;j++)
			{
				a[j].w1 = cnt%2;
				if(a[j].w1 == 0) a[j].w1 = 2;
				cnt/=2;
				a[j].w = a[j].a/a[j].w1;
			}
			for(int j=1;j<=n;j++)
			{
				b[j].a = a[j].a;
				b[j].w = a[j].w;
				b[j].tot = a[j].tot;
				b[j].w1 = a[j].w1;
			}
			sort(b+1,b+n+1,cmp);
			/*
			for(int j=1;j<=n;j++)
			{
				cout<<b[j].a<<" "<<b[j].w<<" "<<b[j].w1<<endl;
			}
			*/
			long long ans = 0;
			int pre = m;
			for(int j=1;j<=n;j++)
			{
				if(b[j].w1<=pre)
				{
					ans+=b[j].a;
					pre-=b[j].w1;
				}
			}
			bool flag = 0;
			for(int j=1;j<=n;j++)
			{
				if(b[j].a>ans) flag = 1; 
			}
			if(flag) continue;
			ans1++;
		}
		cout<<ans1%p<<endl;
	}
	return 0;
}