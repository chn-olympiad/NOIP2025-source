#include<bits/stdc++.h>
using namespace std;
struct node
{
	long long a,b;
}a[1000005];
bool cmp(node x,node y)
{
	return x.a<y.a;
}
long long il=0;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long minn=4e9;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		a[i].b+=a[i].a;
		minn=min(minn,a[i].b);
	}
	long long cnt=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].b==minn)
		{
			il=i;
			break;
		}
	}
	long long ans=(m/minn)*2;
	long long ym=m;
	for(int i=1;i<=n;i++)
	{
		m-=a[i].a;
		if(m<0)
		{
			break;
		}
		cnt++;
		ans=max(ans,cnt+(m/minn)*2);
	}
	m=ym-a[il].a;
	cnt=1;
	ans=max(ans,(m/minn)*2+cnt);
	for(int i=1;i<=n;i++)
	{
		if(i==il)
		{
			continue;
		}
		m-=a[i].a;
		if(m<0)
		{
			break;
		}
		cnt++;
		ans=max(ans,cnt+(m/minn)*2);
	}
	cout<<ans;
	return 0;
}
