#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,mns=1e18,mnsx,mnsy,cnt;
struct node
{
	long long x,y;
}a[N];
bool cmp(node a1,node a2)
{
	return a1.x<a2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(mns>a[i].x+a[i].y)
		{
			mns=a[i].x+a[i].y;
			mnsx=a[i].x;
			mnsy=a[i].y;
		}
	}
	sort(a+1,a+1+n,cmp);
		long long i=1;
		for(;i<=n;i++)
		{
			if(a[i].x<=mnsx&&a[i].x<=mns/2)
			{
				m-=a[i].x;
				cnt++;
			}
			else break;
		}
		cnt+=(m/mns)*2;
		m%=mns;
		for(;i<=n;i++)
		{
			if(mnsy>=a[i].x && m>=a[i].x)
			{
				m-=a[i].x;
				cnt++;
			}
			else{
				break;
			}
		}
		if(m>=mnsy)
		{
			cnt++;
			m-=mnsy;
		}
	cout<<cnt;
	return 0;
}
