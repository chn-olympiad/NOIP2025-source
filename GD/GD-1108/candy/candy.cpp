#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,j,k,fa,fb;
ll m,f=LLONG_MAX,ans;
struct T{ ll x,y;bool bz;}a[100005];
bool check(int p,int q,ll h)
{
	if(a[p].x+a[p].y==h) return a[p].x<a[q].x;
	return (a[p].x+a[p].y<h);
}
bool cmp(T p,T q){ return (p.x<q.x);}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y) fa=1;
		a[i].bz=0;
		if(check(i,k,f)) f=a[i].x+a[i].y,k=i;
	}
	if(fa==0)
	{
		f=LLONG_MAX;
		for(int i=1;i<=n;i++) f=min(f,a[i].x);
		printf("%lld",m/f);
		return 0;
	}
	a[k].bz=1;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(a[i].bz) k=i;
	}
	for(j=1;j<n;j+=2)
	{
		if(m<min(f,a[j].x+a[j+1].x)) break;
		if(a[j].x+a[j+1].x>=f) break;
		m-=a[j].x+a[j+1].x,ans+=2;
	}
	ans+=m/f*2,m-=m/f*f;
	if(j<=n&&a[j].x<=m) ans++;
	else if(a[k].x<=m) ans++;
	printf("%lld",ans);
	return 0;
}
