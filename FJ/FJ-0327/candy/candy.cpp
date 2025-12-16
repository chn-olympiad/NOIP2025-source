// I love you ccf,give me more point! Thanks.
#include<bits/stdc++.h>
using namespace std;
long long money;
const int N=1e5+5;//×¢Òâ£¡£¡
struct node{
	int x,y;
}a[N];
bool cmp(node a1,node a2)
{
	if(a1.x==a2.x)
		return a1.y<a2.y;
	else
		return a1.x<a2.x;
}
bool ch()
{
	if(money>0)
		return 1;
	else
		return 0;
}
int f=1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int ans=0;
	int n;long long m;
	cin>>n>>m;
	money=m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if((a[i].x+a[i].y<(a[f].x+a[f].y))||((a[i].x+a[i].y==a[f].x+a[f].y)&&(a[i].x<a[i].y)))
			f=i;
	}
	ans+=(money/(a[f].x+a[f].y))*2;
	money-=money/(a[f].x+a[f].y)*(a[f].x+a[f].y);
	if(money==0)
	{
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		if(ch())
		{
			money-=a[i].x;
			ans++;
		}
		else
		{
			if(money==0)
			{
				cout<<ans;
				return 0;	
			}
			else
			{
				cout<<--ans;
				return 0;
			}
		}
	}
	if(!ch())
	{
		cout<<--ans;
		return 0;
	}
	ans++;
	money-=a[f].y;
	if(!ch())
	{
		cout<<--ans;
		return 0;
	}
	cout<<ans; 
	return 0;
}
/*
2 10
4 1
3 3

*/
