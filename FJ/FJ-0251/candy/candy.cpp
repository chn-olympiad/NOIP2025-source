#include<iostream>
#include<stdio.h>
#include<algorithm>
#define N 100005
#define ll long long
using namespace std;
int n;
ll m,ans;
struct node
{
	int x,y,z;
}a[N];
bool cmp1(node a1,node b1)
{
	return a1.z<b1.z;
}
bool cmp2(node a1,node b1)
{
	return a1.x<b1.x;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	    cin>>a[i].x>>a[i].y,a[i].z=a[i].x+a[i].y;
	sort(a+1,a+n+1,cmp1);
	int k=a[1].z,k1=a[1].x;
	sort(a+1,a+n+1,cmp2);
	int p=1;
	for(int i=1;i<=n;i+=2)
	{
	    if(a[i].x+a[i+1].x<k)
	    {
	    	m-=a[i].x;
	    	m-=a[i+1].x;
	    	ans+=2;
		}
		else
		{
			p=i;
			break;
		}
	}
	while(m>=k)
	{
		m-=k;
		ans+=2;
	}
	if(m+a[p-1].x-k>=0)
	{
		m+=a[p-1].x-k;
		ans++;
	}
	if(m>=k1)
	{
		m-=k1;
		ans++;
	}
	cout<<ans;
	return 0;
}
