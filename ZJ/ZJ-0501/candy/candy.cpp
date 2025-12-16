#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e5+1;
struct node
{
	int x,y,sum;
}a[maxn];
bool cmp(node x,node y)
{
	if(x.sum==y.sum)
	{
		return x.x<y.x;
	}
	return x.sum<y.sum;
}
struct node2
{
	int num,sum;	
}b[maxn];
bool cmp2(node2 x,node2 y)
{
	return x.num<y.num;
}
int n;
ll m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		b[i].num=a[i].x;
		b[i].sum=a[i].sum;
	}
	int ans=0;
	sort(b+1,b+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(b[i].num*2<=a[1].sum)
		{
			ans++;
			m-=b[i].num;
			b[i].num=b[i].sum-b[i].num;
		}
	}
	int tmp=m/a[1].sum;
	ans+=tmp*2;
	m-=tmp*a[1].sum;
	if(m>0)
	{
		sort(b+1,b+n+1,cmp2);
		for(int i=1;i<=n;i++)
		{
			if(m-b[i].num>=0)
			{
				m-=b[i].num;
				b[i].num=b[i].sum-b[i].num;
				ans++;
			}
			if(m==0)
			{
				break;
			}
		}
	}
	cout<<ans;
	return 0;
}

