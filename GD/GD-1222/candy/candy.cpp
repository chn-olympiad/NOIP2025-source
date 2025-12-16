#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mins=1e18,minx=1e18;
struct uuu{
	int x,y,s;
}a[N];
bool cmp(uuu a,uuu b)
{
	return a.x<b.x;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		mins=min(mins,a[i].s);
	}
	sort(a+1,a+1+n,cmp);
	int sum=0,maxn=0;
	for(int i=1;i<=n;i++)
	{
		sum+=a[i].x;
		int mm=m,cnt=0;
		if(mm>=sum)
		{
			cnt+=i,mm-=sum;
			cnt+=(mm/mins)*2;
		}
		maxn=max(maxn,cnt);
	}
	cout<<max(maxn,(m/mins)*2);
}
