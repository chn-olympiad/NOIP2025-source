#include<bits/stdc++.h>
using namespace std;
long long a[100005],b;
long long ans=0;
long long n,m,x,y;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=x;
		if (b==0)
			b=x+y;
		b=min(x+y,b);	
	}
	sort(a+1,a+n+1);
//	for (int i=1;i<=n;i++)
//		if (a[i]<=b)
//			cout<<a[i]<<' ';
//	cout<<'*'<<endl;
//	cout<<b<<'&'<<endl;

	ans+=m/b;
	ans*=2;

	long long q=m%b;
//	cout<<q<<"!"<<endl;
	for (int i=1;i<=n;i++)
	{
		if (q>=a[i])
		{
			ans++;
//			cout<<a[i]<<endl;
			q-=a[i];
			continue;
		}
		if (a[i]+a[i+1]<b)
		{
//			cout<<a[i]<<' '<<a[i+1]<<endl;
			q+=b-a[i]-a[i+1];
			i++;
		}
		if (a[i]+a[i+1]>b)
			break;
	}
	cout<<ans;
	return 0;
}
