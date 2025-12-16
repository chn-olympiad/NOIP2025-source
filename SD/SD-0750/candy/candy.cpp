#include <bits/stdc++.h>
using namespace std;
struct nd
{
	long long x;
	long long y;
}s[100050];
int n,id;
long long m,h=4000300020001000,ans,an1,an2,_m;
bool cmp(nd a,nd b)
{
	if(a.x==b.x) return a.y<b.y;
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i].x>>s[i].y;
		long long t=s[i].x+s[i].y;
		if(t<h)
		{
			h=t;
			id=i;
		}
	}
	sort(s+1,s+n+1,cmp);
	s[n+1].x=4000300020001000;
	s[n+1].y=4000300020001000;
	for(int i=1;i<=n;i++)
	{
		if(s[i].x+s[i+1].x>h&&m>=s[i].x&&s[i].x<s[id].x)
		{
			_m=m;
			_m-=s[i].x;
			an2++;
			break;
		}
		if(s[i].x+s[i+1].x>h||m<s[i].x) break;
		m-=s[i].x;
		_m=m;
		ans++;
		if(id==i)
		{
			long long l=s[i].x;
			s[i].x=s[i].y;
			s[i].y=l;
		}
	}
	an1=m/h*2;
	m-=m/h*h;
	if(m>=s[id].x) an1++;
	
	an2+=_m/h*2;
	_m-=_m/h*h;
	if(_m>=s[id].x) an2++;
	cout<<ans+max(an1,an2);
	return 0;
}
