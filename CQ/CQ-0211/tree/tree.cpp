#include <bits/stdc++.h>
using namespace std;

int t;
int n,m,ans;
int sd[100001]={0};//结果赋值 
bool isok[100001]={0};
typedef struct dev_node
{
	int fjd;//父节点
	int zjd;//子节点个数 
	int h;//深度 
}node;

node arr[100001]={0};
int main()
{
	//freopen("sale.in","w",stdin);
	//freopen("sale.out","r",stdout);
	
	std::cin>>t;
	for(int p=1;p<=t;p++)
	{
		ans=0;
		memset(sd,0,sizeof(sd));
		int max=0;
		std::cin>>n>>m;
		arr[1].fjd=0;
		arr[1].h=0;
		for(int i=1;i<n;i++)
		{
			std::cin>>arr[i].fjd;
			max=max(max,arr[i].fjd);
			arr[arr[i].fjd].zjd++;
			if(arr[i].fjd==1)
			{
				arr[i].h=1;
			}
		}
		for(int i=1;i<=n;i++)//记算深度 
		{
			if(arr[i].h==0)
			{
				arr[i].h=arr[arr[i].fjd]+1;
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=max;j++)
			{
				
			}
		}
	}
	
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}
