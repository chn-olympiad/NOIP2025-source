#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring> 
#define ll long long
using namespace std;
const int mod=998244353;
const int N=1e5+10;
struct node{
	ll yuanjia,noww,xingjiabi,id;
}a[N];
ll c,T,n,m,sum,ans;
bool cmp(node aa,node bb){return aa.xingjiabi>bb.xingjiabi||aa.xingjiabi==bb.xingjiabi&&aa.yuanjia>bb.yuanjia||aa.xingjiabi==bb.xingjiabi&&aa.yuanjia==bb.yuanjia&&aa.id<bb.id;}
void check()
{
	ll mm=m,sum=0;
	for(ll i=1;i<=m;i++)a[i].xingjiabi=a[i].yuanjia/a[i].noww;
	sort(a+1,a+m+1,cmp);
	for(ll i=1;i<=m;i++)
	{
		if(mm>=a[i].noww)
		{
			sum+=a[i].yuanjia;
			mm-=a[i].noww;
		}
	}
	ans=(ans+1ll)%mod;
	return;
}
void dfs(ll nw)
{
	if(nw==m+1)
	{
		check();
		return;
	}
	a[nw].noww=1;dfs(nw+1);a[nw].noww=0;
	a[nw].noww=2;dfs(nw+1);a[nw].noww=0;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=m;i++)
			scanf("%lld",&a[i].yuanjia),a[i].id=i;
		dfs(1ll);
		printf("%lld\n",ans);
	}
	return 0;
}

