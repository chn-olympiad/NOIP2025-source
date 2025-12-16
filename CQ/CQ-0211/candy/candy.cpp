#include <bits/stdc++.h>
using namespace std;

int n,m,arr[100001]={0},brr[100001]={0},zx[100001]={0};
int minx=1e9+5,hmin=2e9+5,ans=0,tot=0;
bool isok=false;

int main()
{
	//std::ios::sync_with_stdio(false);
	//std::cin.tie(nullptr);
	freopen("candy.in","w",stdin);
	freopen("candy.out","r",stdout);
	
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		std::cin>>arr[i]>>brr[i];
		zx[i]=min(arr[i],brr[i]);
		if(arr[i]!=brr[i])
		{
			isok=true;
		}
		minx=min(minx,arr[i]);
		hmin=min(hmin,arr[i]+brr[i]);
	}
	//cout<<hmin<<" ";
	if(!isok)
	{
		std::cout<<m/minx;
		return 0;
	}
	ans=(m/hmin)*2;
	cout<<ans<<std::endl;
	int i=1;
	if(m%hmin!=0)
	{
		sort(&arr[1],&arr[1]+n);
		for(int i=1;i<=n;i++)
		{
			std::cout<<arr[i]<<" ";
		}
		while(tot<=(m%hmin))
		{
			tot+=arr[i];
			i++;
			ans++;
		}
		std::cout<<ans-1;
		return 0;
	}
	std::cout<<ans;
	
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}/*!noip@Nov29,2025:dream*/
