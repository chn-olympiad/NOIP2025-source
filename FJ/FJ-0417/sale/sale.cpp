#include<bits/stdc++.h>
using namespace std;
int n;
double m,zh=0;int ans=0;
double a[5000+10];
double b[5000+10];
int f(int x)
{
	if(m==0)
	{
		ans++;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			int c1;
			cin>>c1;
			a[i]=c1/1;
			b[i]=c1/2;
		}
		if(a[1]==a[2]&&a[2]==a[3])
		{
			cout<<(n+1)/(n/2)<<endl;
			continue;
		}
		sort(a+1,a+n+1);
		f(n);
		cout<<ans;
	}
	return 0;
}

