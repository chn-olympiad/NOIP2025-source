#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e4+10,inf=1e18;
LL n,Q,a[N],s[N],L,R,ans[N],tag[N];
LL q[N],hh,tt;
void solve(LL l,LL r)
{
	if(r-l<L||l==r) return;
//	printf("[dfs %lld~%lld]\n",l,r);
	LL mid=(l+r)>>1;
	solve(l,mid),solve(mid+1,r);
	s[mid]=a[mid],s[mid+1]=a[mid+1];
	for(int i=mid-1;i>=l;i--) s[i]=s[i+1]+a[i];
	for(int i=mid+2;i<=r;i++) s[i]=s[i-1]+a[i];
	hh=1,tt=0;
	for(int i=l,j=mid;i<=mid;i++)
	{
		while(j+1<=min(r,R+i))
		{
			j++;
			while(hh<=tt&&s[q[tt]]<=s[j]) tt--;
			q[++tt]=j;
		}
		while(hh<=tt&&q[hh]<L+i) hh++;
		if(hh<=tt) tag[i]=s[q[hh]]+s[i];
		else tag[i]=-inf;
	}
	hh=1,tt=0;
	for(int i=mid+1,j=l-1;i<=r;i++)
	{
		while(j+1<=i-L&&j+1<=mid)
		{
			j++;
			while(hh<=tt&&s[q[tt]]<=s[j]) tt--;
			q[++tt]=j;
		}
		while(hh<=tt&&q[hh]<i-R) hh++;
		if(hh<=tt) tag[i]=s[q[hh]]+s[i];
		else tag[i]=-inf;
	}
	for(int i=l;i<=mid;i++)
	{
		if(i!=l) tag[i]=max(tag[i],tag[i-1]);
		ans[i]=max(ans[i],tag[i]);
	}
	for(int i=r;i>=mid+1;i--)
	{
		if(i!=r) tag[i]=max(tag[i],tag[i+1]);
		ans[i]=max(ans[i],tag[i]);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",a+i);
	scanf("%lld",&Q);
	while(Q--)
	{
		scanf("%lld%lld",&L,&R); L--,R--;
		for(int i=1;i<=n;i++) ans[i]=(L==0?a[i]:-inf);
		solve(1,n);
		unsigned long long res=0;
		for(unsigned long long i=1;i<=n;i++) res^=i*ans[i];//,printf("[%lld]",ans[i]);
		printf("%llu\n",res);
	}
	return 0;
}
