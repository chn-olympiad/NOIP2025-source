#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,ans,t,cd,L,R,lst;
struct candy
{
	long long x,y,sum,t,s;
} a[N];
bool cmp(candy l,candy r) { return l.sum<r.sum; }
bool cmp1(candy l,candy r) { return l.x<r.x; }
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(register int i=1;i<=n;++i) 
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	t=m/a[1].sum,cd=0,a[1].t=1,ans=t*2;
	m-=t*a[1].sum,L=a[1].x,R=a[1].y;
	sort(a+1,a+n+1,cmp1);
	for(register int i=1;i<=n;++i) a[i].s=a[i-1].s+a[i].x;
	for(register int i=1;i<=n;++i)
	{
		long long sp=a[i].x;
		if(a[i].t==1) continue;
		if(m>=sp) m-=sp,ans++,lst=i;
		else if(t>0)
		{
			long long len=i-lst;
			long long add,l,r;
			if(cd==0) l=len/2,r=(len+1)/2;
			else l=(len+1)/2,r=len/2;
			add=l*L+r*R;
			if(m+add>a[i].s-a[lst].s)
			{
				t-=len/2;
				if(len%2==1) cd=1-cd;
				m=m+add-(a[i].s-a[lst].s);
				lst=i;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
