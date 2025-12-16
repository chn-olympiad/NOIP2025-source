#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n,a[N],b[N],c[N],s[N];
ll m,sum[N];
int getnum(ll lim)
{
	int L=1,R=n,res=0;
	while(L<=R)
	{
		int mid=L+R>>1;
		if(sum[mid]<=lim)res=mid,L=mid+1;
		else R=mid-1;
	}
	return res;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d %d",&a[i],&b[i]),s[i]=a[i];
	sort(s+1,s+n+1);
	ll ans=0;
	ll lst=m,temp=0;
	for(int i=1;i<=n;i++)if(lst>=s[i])lst-=s[i],temp++;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+s[i];
	ans=max(ans,temp);
	for(int i=1;i<=n;i++)
	{
		int L=1,R=n,res=0;
		while(L<=R)
		{
			int mid=L+R>>1;
			if(s[mid]*2<=(a[i]+b[i]))res=mid,L=mid+1;
			else R=mid-1;
		}
		if(sum[res]>m)continue;
		ll num=(m-sum[res])/(a[i]+b[i]);
		ans=max(ans,2*num+getnum(m-num*(a[i]+b[i])));
		if(num)
		{
			num--;
			ans=max(ans,2*num+getnum(m-num*(a[i]+b[i])));
			num++;
		}
		if((num+1)*(a[i]+b[i])<=m)
		{
			num++;
			ans=max(ans,2*num+getnum(m-num*(a[i]+b[i])));
			num--;
		}
	}
	printf("%lld\n",ans);
	return 0;
}