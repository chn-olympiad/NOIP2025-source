#include<iostream>
#include<algorithm>
using namespace std;
struct node
{
	double a;
	int v;	
};
int c,t,n,m;
node nums[5005];
bool cmp(node x,node y)
{
	double j1=x.a/x.v;
	double j2=y.a/y.v;
	return j1>j2;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		int maxx=-1,ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>nums[i].a;
			if(nums[i].a>maxx)
			{
				maxx=nums[i].a;
			}
		}
		int a=1<<n;
		while(a--)
		{
			int n1=a;
			int w=0;
			int C=m;
			while(n1)
			{
				w++;
				if(n1%2==1)
				{
					nums[w].v=2;
				}
				else
				{
					nums[w].v=1;
				}
				n1/=2;
			}
			sort(nums+1,nums+n+1,cmp);
			bool b=0;
			int s=0;
			while(1)
			{
				s++;
				if(C==0||s>n)
				{
					break;
				}
				if(C>nums[s].v)
				{
					if(nums[s].a==maxx)
					{
						b=1;
					}
					C-=nums[s].v;
				}
				else
				{
					continue;
				}
			}
			if(b)
			{
				ans++;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

