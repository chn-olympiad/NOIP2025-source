#include<bits/stdc++.h>
using namespace std;
struct node
{
	int x,y;
}op[1000005];
bool cmp(node a,node b)
{
	return a.x>b.x;
}
int a[1000005];
void solve()
{
	int n,m;
	cin>>n>>m;
	int ans=pow(2,n);
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=0;i<(1<<n);i++)
	{
		int x=i;
		for(int j=n-1;j>=0;j--)
		{
			if(x>=pow(2,j))
			{
				x-=pow(2,j);
				op[j+1].x=a[j+1];
				op[j+1].y=2;
			}
			else
			{
				op[j+1].x=a[j+1]*2;
				op[j+1].y=1;
			}
		}
		//cout<<op[1].x<<' '<<op[2].x<<" "<<op[3].x<<endl;
		sort(op+1,op+n+1,cmp);
		x=m;
		for(int i=1;i<=n;i++)
		{
			if(x==2&&op[i].y==1)
			{
				int now=op[i].x/2,ha,f=0;
				for(int j=i+1;j<=n;j++)
				{
					if(op[j].y==2&&f==0)
					{
						ha=op[j].x;
						f=1;
					}
					if(op[j].y==1&&f==1)
					{
						if(now+(op[j].x/2)<ha)
						{
							ans--;
							break;
						}
					}
					if(j==n&&f==1)
					{
						if(now<ha)
						{
							ans--;
							break;
						}
					}
				}
				x=0;
			}
			if(x>=op[i].y)
			{
				x-=op[i].y;
			}
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
