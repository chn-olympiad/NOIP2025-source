#include <bits/stdc++.h>
using namespace std;
long long n,m;
struct nn
{
	long long x,y,d;
}a[100005];
bool lkj(nn u,nn e)
{
	return u.x<e.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long minn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].d=a[i].x+a[i].y;
		minn=min(minn,a[i].d);
	}
	sort(a+1,a+n+1,lkj);
	long long cnt=0;
	long long e=0;
	for(int i=1;i<=n;i++)
	{
		if(m<a[i].x)	break;
		if(a[i].x*2>minn)
		{
			break;
		}
		e++;
		m-=a[i].x;
		cnt++;
	}
	long long er=cnt-1;
	long long o=m/minn;
	o*=2;
	cnt+=o;
	m+=a[e].x;
	long long u=m/minn;
	u*=2;
	er+=u;
	cnt=max(er,cnt);
	cout<<cnt;
	return 0;
 } 
