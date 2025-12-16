#include <bits/stdc++.h>
using namespace std;

int c,t,n,m;
int arr[100001]={0},max1,tot,brr[100001]={0};
bool isok=false;

int main()
{
	freopen("sale.in","w",stdin);
	freopen("sale.out","r",stdout);
	std::cin>>c>>t;
	for(int p=1;p<=t;p++)
	{
		max1=tot=0;
		memset(arr,0,sizeof(arr));
		memset(brr,0,sizeof(brr));
		std::cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			std::cin>>arr[i];
			if(i>=2&&arr[i]!=arr[i-1])
			{
				isok=true;
			}
			max1=max(max1,arr[i]);
		}
		int ans1=pow(2,n);
		if(!isok||m==1)
		{
			std::cout<<ans1%998244353;
			return 0;
		}
		for(int i=1;i<=n;i++)
		{
			if(arr[i]>=(1.0*max1/2)&&arr[i]<max1)
			{
				tot++;
			}
		}//std::cout<<tot<<" ";
		if(m-tot<2&&n-1-tot!=0)
		{
			
			cout<<ans1-tot*((int)pow(2,n-1-tot)%998244353);
		}
		else
		{
			cout<<ans1%998244353;
		}
	}
	
	
	
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}
