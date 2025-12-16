//起码签上到了 
#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll n,m,p=1e18,sum;
struct ilj{
	ll x,y;
}a[100025];
bool cmp(ilj s,ilj q)
{
	return s.x<q.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		p=min(p,(a[i].x+a[i].y));
	}
	
	sort(a+1,a+1+n,cmp);
	
	ll s=2*(m/p),c=s/2,res=m-c*p,i;
	for(i=1;i<=n;i++)
	{
		if(a[i].x<=res)
		{
			res-=a[i].x;
			s++;
		}
		else break;
	}
	sum=s;
	while(c&&i<=n)
	{
		c--;
		res+=p;
		s-=2;
		for(;i<=n;i++)
		{
			if(a[i].x<=res)
			{
				res-=a[i].x;
				s++;
			}
			else break;
		}
		if(sum>s) break;
		else sum=s;
	}
	
	cout<<sum<<'\n';
	
	return 0;
}
