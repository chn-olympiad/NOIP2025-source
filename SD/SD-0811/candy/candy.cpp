#include<bits/stdc++.h>
using namespace std;
long long n,m,mi=1e18,ans,res;
struct nod
{
	long long x,y,p;
}a[100005];
int cmp(nod c,nod d)
{
	return c.x<d.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,a[i].p=a[i].x+a[i].y,mi=min(mi,a[i].p);
	sort(a+1,a+n+1,cmp);
	ans+=m/mi*2,m%=mi;
	for(int i=1;a[i].x<mi&&i<=n;i++)
	{
		if(m<a[i].x&&m+mi>a[i].x)
			res=max(res,ans),ans-=2,m+=mi;
		m-=a[i].x,ans++;
	}
//	for(int i=1;m>=a[i].y;i++)
//		m-=a[i].y,ans++;
	cout<<res;
	return 0;
}
