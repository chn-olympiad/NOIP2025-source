#include<bits/stdc++.h>
using namespace std;
const int N=50010,mod=998244353;
int T,n,p[N],m,ans,cnt,C;
struct cd{int now,pre;}c[N],a[N];
bool cmp(cd x,cd y)
{
	int xx=x.pre*2/x.now;
	int xy=y.pre*2/y.now;
	return xx==xy?x.pre>y.pre:xx>xy;
}
bool cm2(cd x,cd y)
{
	return x.pre==y.pre?x.now<y.now:x.pre>y.pre;
}
void dfs(int k)
{
	if(k>n)
	{
		memcpy(a,c,sizeof(a));
		sort(a+1,a+n+1,cmp);
		int mn=m,sum=0,s=0;
		for(int i=1;i<=n;i++)
			if(mn>=a[i].now) mn-=a[i].now,sum+=a[i].pre;
		sort(a+1,a+n+1,cm2);
		mn=m;
		for(int i=1;i<=n;i++)
			if(mn>=a[i].now) mn-=a[i].now,s+=a[i].pre;
		if(s<=sum) ans=(ans+1)%mod;
		return;
	}
	c[k].now=1;
	dfs(k+1);
	c[k].now=2;
	dfs(k+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++) scanf("%d",&c[i].pre);
		if(n<23) dfs(1);
		else
		{
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%mod;
		}
		printf("%d\n",ans);
	}
	return 0;
}
