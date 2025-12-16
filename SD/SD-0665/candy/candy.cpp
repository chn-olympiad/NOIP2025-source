#include<iostream>
#include<queue>
#include<algorithm>
#include<tuple>
using namespace std;
struct node
{
	long double w;
	long long v;
};
long long n,C,ans;
node nums[400005];
bool cmp(node x,node y)
{
	long double j1=x.w/x.v;
	long double j2=y.w/y.v;
	return j1<j2;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>C;
	for(int i=1;i<=n;i++)
	{
		long double a,b;
		cin>>a>>b;
		nums[i*2-1].w=a;
		nums[i*2-1].v=1;
		nums[i*2].w=a+b;
		nums[i*2].v=2;
	}
	sort(nums+1,nums+2*n+1,cmp);
	int s=1;
	while(1)
	{
		if(C<nums[s].w)
		{
			cout<<ans<<endl;
			return 0;
		}
		else 
		{
			if(nums[s].v==1)
			{
				C-=nums[s].w;
				ans++;
				s++;
			}
			else
			{
				ans+=((C/nums[s].w)*2);
				cout<<ans<<endl;
				return 0;
			}
		}
	}
	return 0;
}
/*
*/

