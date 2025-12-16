#include<bits/stdc++.h>
using namespace std;
long long n,m,a[200100],b[200100],z=1e18,s=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		z=min(z,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++)
	{
		if(i>0)
			a[i]+=a[i-1];
		if(m>=a[i])
		{
			s=max(s,i+(m-a[i])/z*2);
		}
	}
	cout<<s;
} 
