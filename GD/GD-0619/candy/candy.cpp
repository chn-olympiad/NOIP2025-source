#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct can{
	ll f,s;
	bool mi=0;
}a[100005];
bool cmp(can x,can y)
{
	return x.f<y.f;
}
bool cmpp(can x,can y)
{
	return (x.f+x.s)<(y.f+y.s);
}
ll n,m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].f>>a[i].s;
	sort(a+1,a+n+1,cmpp);
	a[1].mi=1;
	int ff=a[1].f,ss=a[1].s;
	int ans=m/(ff+ss)*2;
	m%=(ff+ss);
	if(m>=ff) m-=ff,ans++;
	int ba=ans,bo=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].mi) continue;
		int mon=ba/2*(ff+ss)+(ba%2? ff:0)+m;
		if(mon<a[i].f) break;
		mon-=a[i].f;bo++;
		ba=mon/(ff+ss)*2;m=mon-ba/2*(ff+ss);
		if(m>=ff) m-=ff,ba++;
		ans=max(ans,ba+bo);
	}
	cout<<ans;
	return 0;
}
