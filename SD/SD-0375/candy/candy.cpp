#include<bits/stdc++.h>
using namespace std;
long long n,m,minz,ans,cnt,q[100100];
int f;
struct aa
{
	long long x,y,z;
}a[100100];
bool cmp(aa a,aa b)
{
	if (a.x==b.x) return a.y<b.y;
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	a[0].z=2222222222;
	scanf("%lld%lld",&n,&m);
	long long nn=n;
	for (int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	for (int i=1;i<=n;i++)
	{
		if (a[i].z<=a[minz].z) minz=i;
	}
	for (int i=n;i>=1;i--)
	{
		if (a[i].x>=a[minz].z) nn--;
		else break;
	}
	n=nn;
	for (int i=1;i<=n;i++) q[i]=q[i-1]+a[i].x;
	for (int i=1;i<=n;i++)
	{
		if (a[i].x<=a[minz].y&&m>=a[i].x) ans++,m-=a[i].x;
		if (a[i].x>a[minz].y)
		{
			f=i;
			break;
		}
		if (!m) break;
	}
	if (f)
	{
		long long mm=0;
		for (int i=f;i<n;i++)
		{
			if (m-q[i]+q[f-1]>=0) cnt=max(cnt,i-f+1+(m-q[i]+q[f-1])/a[minz].z*2),mm=(m-q[i]+q[f-1])%a[minz].z;
		}
		if (m/a[minz].z*2>cnt) cnt=m/a[minz].z*2,mm=m%a[minz].z;
		if (m/a[minz].z*2==cnt) mm=max(mm,m%a[minz].z);
		ans+=cnt,m=mm;
	}
	if (m>=a[minz].y&&!f) m-=a[minz].y,ans++;
	if (m>=a[minz].z) ans+=(m/a[minz].z)*2,m%=a[minz].z;
	if (m>=a[minz].x&&f-1!=minz) ans++;
	cout<<ans;
	return 0;
}
