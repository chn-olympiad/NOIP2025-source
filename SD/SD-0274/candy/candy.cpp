#include<iostream>
#include<algorithm>
#include<iomanip>
#include<vector>
#include<queue>
#include<cstdio>
#define int long long
#define d(x) cerr<<#x<<"="<<x<<endl
using namespace std;
const int N=1e5+5; 
struct Node
{
	int x,y;
}a[N];
bool cmp1(Node a,Node b)
{
	if(a.x+a.y==b.x+b.y)return a.y<b.y; 
	return a.x+a.y<b.x+b.y;
}
bool cmp2(Node a,Node b)
{
	return a.x<b.x; 
}
int n,m;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	int ans=0;
	ans=m/(a[1].x+a[1].y);
	ans*=2;
	m-=m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
//	d(m);d(ans);
	bool f=0;
	int ax=a[1].x;
	int ay=a[1].y;
//	d(ax);d(ay);
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=m)
		{
			m-=a[i].x;
			ans++;
		}
		else
		{
			if(f)
			{
				if(a[i].x<ax)
				{
					m+=ax-a[i].x;
					f=0;
				}
				else if(a[i].x+a[i+1].x<ax+ay)
				{
					m+=ax+ay-a[i].x-a[i+1].x;
					i++;
				}
			}
			else
			{
				if(a[i].x<ay)
				{
					m+=ay-a[i].x;
					f=1;
				}
				else if(a[i].x+a[i+1].x<ax+ay)
				{
					m+=ax+ay-a[i].x-a[i+1].x;
					i++;
				}
			}
		}
	}
	cout<<ans<<endl;
	return 0;
}
