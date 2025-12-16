#include<bits/stdc++.h>
using namespace std;
const int N=1e5+100;
int n,sum=INT_MAX,num=0,xx,yy;
struct str{
	int x,y;
	int k=1;
}a[N];
long long m,ans=0;
bool A=true;
bool cmp(str x,str y)
{
	if(x.x!=y.x)
		return x.x<y.x;
	return x.y<y.y;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y)	A=false;
		if(a[i].x+a[i].y<sum)
		{
			sum=a[i].x+a[i].y;
			num=i;
		}
	}
	if(A)
	{
		sort(a+1,a+n+1,cmp);
		ans=m/a[1].x;
		printf("%lld",ans);
		return 0;
	}
	xx=a[num].x,yy=a[num].y;
	a[num].x=INT_MAX,a[num].y=INT_MAX;
	sort(a+1,a+n+1,cmp);
	n--;
	for(int i=1;i<=n;i++)
	{
		int x=a[i].x,y=a[i].y,k=a[i].k;
		if(x<=sum/2&&k==1)
		{
			if(m<x)	break;
			ans++;
			m-=x;
			a[i].k++;
			a[i].k%=2;
		}
		if(y<=sum/2&&k==0)
		{
			if(m<y)	continue;
			ans++;
			m-=y;
			a[i].k++;
			a[i].k%=2;
		}
	}
	ans+=m/sum*2;
	for(int i=1;i<=m/sum;i++)
	m%=sum;
	a[n+1].x=xx,a[n+1].y=yy,a[n+1].k=1;
	n++;
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			int s1=0,s2=0;
			if(a[i].k==1)	s1=a[i].x;
			else	s1=a[i].y;
			if(a[j].k==1)	s2=a[j].x;
			else	s2=a[j].y;
			if(s1>s2)	swap(a[i],a[j]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		int x=a[i].x,y=a[i].y,k=a[i].k;
		if(k==1&&m>=x)
		{
			m-=x;
			ans++;
		}
		else if(k==0&&m>=y)
		{
			m-=y;
			ans++;
		}
		else	break;
	}
	printf("%lld",ans);
	return 0;
}

