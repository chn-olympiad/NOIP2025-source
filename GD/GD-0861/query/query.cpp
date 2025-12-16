#include<bits/stdc++.h>
using namespace std;
int a[100010],b[100010],qz[100010],n;
int awyh(int a,int b)
{
	int jg=0;
	int mc=1;
	while(a>0||b>0)
	{
		if(a%2==0&&b%2==1)jg+=mc*1;
		if(a%2==1&&b%2==0)jg+=mc*1;
		mc*=2;
	}
	return jg;
}
void sovle()
{
	int l,r;
	cin>>l>>r;
	for(int i=l;i<=r;i++)
	{
		for(int j=1;j<=n-i+1;j++)
		{
			for(int k=j;k<=j+i-1;k++)qz[k]=max(qz[k],b[j]-b[i-1]);
		} 
	}
	int ans=qz[1];
	for(int i=2;i<=n;i++)
	{
		ans=awyh(ans,qz[i]*i);
	}
	cout<<ans;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		b[i]=a[i]+a[i-1];
		qz[i]=a[i];
	}
	int q;
	cin>>q;
	while(q--)sovle(); 
	return 0;
}
