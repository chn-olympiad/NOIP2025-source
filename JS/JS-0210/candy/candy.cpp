#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,low=1e18,lid;
vector<ll> cs;
struct Candy{
	ll x,y,t;
}c[100005];
bool b[100005];
bool cmp(Candy a,Candy b)
{
	if(a.x==b.x) return a.t<b.t;
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
		c[i].t=c[i].x+c[i].y;
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(c[i].t<low)
		{
			low=c[i].t;
			lid=i;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(2*c[i].x<=low)
		{
			ans++;
			m-=c[i].x;
			b[i]=1;
			cs.push_back(c[i].x);
			if(m==0)
			{
				cout<<ans<<endl;
				return 0;
			}
			if(m<0)
			{
				ans--;
				cout<<ans<<endl;
				return 0;
			}
		}
	}
	ans+=m/low*2;
	m%=low;
	if(m==0)
	{
		cout<<ans<<endl;
		return 0;
	}
	for(int i=cs.size()-1;i>=0;i--)
	{
		if(m+cs[i]>=low)
		{
			m+=cs[i];
			m-=low;
			ans++;
		}
	}
	cout<<ans<<endl;
	return 0;
}
