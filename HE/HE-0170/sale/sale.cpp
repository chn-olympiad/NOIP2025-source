#include<bits/stdc++.h>
using namespace std;
long long c,t,m,n,a[100010],anss;
double b[100010];
void dfs(int p)
{
	if(p==n+1)
	{
		long long ans=0;
		sort(b+1,b+1+n);
		int l=1;
		while(m>=a[l]/b[l])
		{
			m-=a[l]/b[l];
			ans+=a[l];
			l++;
		}
		if(ans>=a[1])anss++;
		return;
	}
	for(int i=1;i<=2;i++)
	{
		b[p]=a[p]*1.0/i;
		p++;
		dfs(p);
		p--;
		b[p]=0;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}sort(a+1,a+1+n);
		dfs(1);
		
		cout<<anss;
	}
}
