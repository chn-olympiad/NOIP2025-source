#include<bits/stdc++.h>
using namespace std;

int n,m;
int arr[100006][2];
int xy[100006];

int f1(int num,int p)
{
	int ans=-1;
	if(p==0)  return num;

	// cout<<num<<" "<<p<<endl;
	for(int i=0;i<n;i++)
	{
		int t=p-arr[i][xy[i]];
		if(t>=0)
		{
			xy[i]=!xy[i];
			ans=max(ans,f1(num+1,t));

		}
	}
	return max(ans,num);
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);

	for(int i=0;i<n;i++)
	{
		scanf("%d%d",&arr[i][0],&arr[i][1]);
	}

	printf("%d\n",f1(0,m));

	return 0;
}
