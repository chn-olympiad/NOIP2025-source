#include<bits/stdc++.h>
using namespace std;
struct egg
{
	long long x,y;
}a[114514];
bool cmp1(egg v,egg u)
{
	return v.x<u.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;long long m;cin>>n>>m;
	long long minn=0x3f3f3f3f3f3f3f3f,minpos=0;
    for(int i=1;i<=n;i++)
    {
    	cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++)
    {
    	if(a[i].x+a[i].y<minn)
    	{
    		minpos=i,minn=a[i].x+a[i].y;
		}
	}
	long long ans=m/minn*2;
	long long res=m%minn;
	a[n+1].x=0x3f3f3f3f3f3f3f3f;
	int i=1;
    while(i<=n)
    {
		if(res-a[i].x>=0)
		{
		   res-=a[i].x;
		   ans++;
		}
		else if(a[i].x+a[i+1].x<minn)
		{
			res+=minn-a[i].x;
			ans--;
		}
		else break;
		i++;
	}
	cout<<ans;
}
