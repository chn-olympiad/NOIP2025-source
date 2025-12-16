#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
struct node
{
	int x;
	int y;
	bool flag;
	int now;
};
int N=1e5+1;
node a[100001];
bool cmp(node x,node y)
{
	if(x.now<y.now) return true;
	else if(x.now==y.now&&x.x+x.y<y.x+y.y) return true;
	else return false;
}
bool cmp1(node x,node y)
{
	if(x.x+x.y<y.x+y.y) return true;
	else return false;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag1=true;
	bool flag2=true;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].flag=true;
		a[i].now=a[i].x;
		if(a[i].x!=a[i].y) flag1=false;
		if(a[i].x<a[i].y) flag2=false;
	}
	sort(a+1,a+1+n,cmp1);
	long long z=0;
	if(flag1)
	{
		long long p=m/a[1].x;
		m=m-p*a[1].x;
		z=z+p;
	}
	else if(flag2)
	{
		long long p=m/(a[1].x+a[1].y);
		m=m-p*(a[1].x+a[1].y);
		z=z+p*2;
		if(a[1].x<m) z++;
	}
	else
	{
		long long p=m/(a[1].x+a[1].y);
		m=m-p*(a[1].x+a[1].y);
		z=z+p*2;
		sort(a+1,a+1+n,cmp);
		while(true)
		{
			sort(a+1,a+1+n,cmp);
			if(m<a[1].now) break;
			else
			{
				z++;
				m=m-a[1].now;
				if(a[1].flag)
				{
					a[1].now=a[1].y;
					a[1].flag=false;
				}
				else
				{
					a[1].now=a[1].x;
					a[1].flag=true;
				}
			}
		}
		
	}
	cout<<z;
	return 0;
}
