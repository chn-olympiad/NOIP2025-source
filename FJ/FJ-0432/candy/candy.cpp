#include<bits/stdc++.h>
using namespace std;
int n;
int a[100005],b[100005],c[100005];
long long m;
int cmp(int x,int y) 
{
	return x>y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdin);
	int flag=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i]>>b[i];
		c[i]=a[i]+b[i];
		if(a[i]==b[i]) flag++;
	}
	if(n==1)
	{
		int ans=m/c[1]*2;
		int num=m%c[1];
		if(num>=a[1]) ans++;
		cout<<ans<<endl;
		return 0;
	}
	if(flag==n)
	{
		sort(a+1,a+n+1);
		int ans=m/c[1]*2;
		int num=m%c[1];
		if(num>=a[1]) ans++;
		cout<<ans<<endl;
		return 0;
	}
	return 0;
}
