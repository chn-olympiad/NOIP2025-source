#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e5+5;
int n,m;
int x,y;
int a[N],b[N];
int num1;
int num2;
int ans;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x,&y);
		a[i]=x+y;
		b[i]=x;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	int l=1,r=n;
	while(l<r)
	{
		if(b[n]<=a[1]/2)
		{
			l=n+1;
			break;
		}
		int mid=(l+r)>>1;
		if(b[mid]<=a[1]/2&&b[mid+1]>a[1]/2)
		{
			l=mid+1;
			break;
		}
		if(b[mid]>a[1]/2) r=mid;
		else l=mid+1;
//		printf("1 %lld %lld\n",l,r);
	}
	l--;
//	printf(" %lld\n",l);
	for(int i=1;i<=l;i++) num1+=b[i];
	num1=m-num1;
	num2=num1+b[l];
	ans=max(l+(num1)/a[1]*2,l-1+(num2)/a[1]*2);
	printf("%lld",ans);
	return 0;
}