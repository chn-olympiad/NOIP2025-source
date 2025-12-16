#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[100005],c[100005],dp[10005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
 	int n,m;
 	cin>>n>>m;
 	if(m>10000)
 	{
 		int flag=0,minn=INT_MAX,minx=INT_MAX;
 		for(int i=1;i<=n;i++)
	 	{
	 		int a[i],b1;
	 		cin>>a[i]>>b1;
	 		c[i]=a[i]+b1;
	 		minn=min(minn,min(a[i],b1));
	 		minx=min(minx,c[i]);
	 		if(a[i]>b1)
	 		{
	 			flag=1;
			 }
		 }
		 if(flag==0)
		 {
		 	cout<<m/minn;
		 	return 0;
		 }
		 else
		 {
		 	cout<<(m/minx)*2;
		 }
	 }
 	for(int i=1;i<=n;i++)
 	{
 		int b;
 		cin>>a[i]>>b;
 		c[i]=a[i]+b;
	 }
	 dp[0]=0;
	 for(int i=1;i<=n;i++)
	 {
	 	int flag=-1;
	 	for(int j=1;j<=m;j++)
	 	{
	 		if(flag==j-a[i]&&flag!=-1)
	 		{
	 			break;
			 }
	 		if(a[i]*2<=c[i]&&j-a[i]>=0)
	 		{
	 			dp[j]=max(dp[j],dp[j-a[i]]+1);
	 			if(flag==-1)
	 			{
	 				flag=j;
				}
			}
			 else
			 {
			 	if(j-c[i]>=0)
			 	{
			 		dp[j]=max(dp[j],dp[j-c[i]]+2);
				 }
			 }
		 }
	 }
	cout<<dp[m]<<endl;
 	return 0;
}
