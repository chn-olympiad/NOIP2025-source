#include<bits/stdc++.h>
using namespace std;
int T,n;
long long m,sum,f[10010],a[5010],ans;
struct aa
{
	int w,a,v;
}t[5010],tt[5010];
bool cmp(aa qwe,aa ewq)
{
	return qwe.v>ewq.v;
}
void dfs(int s)
{
	if (s==n+1)
	{
		long long sum=0,sum2=0,kk=m;
		for (int i=1;i<=m;i++) f[i]=0;
		for (int i=1;i<=n;i++)
		for (int j=m;j>=t[i].w;j--) 
		f[j]=max(f[j],f[j-t[i].w]+t[i].a);
		for (int i=1;i<=m;i++) sum=max(sum,f[i]);
		for (int i=1;i<=n;i++) tt[i]=t[i];
		sort(tt+1,tt+n+1,cmp);
		for (int i=1;i<=n;i++)
		if (kk>=tt[i].w) kk-=tt[i].w,sum2+=tt[i].a;
		if (sum2==sum) ans++;
		return;
	}
	t[s].w=1;t[s].v=t[s].a*2;
	dfs(s+1);
	t[s].w=2;t[s].v=t[s].a;
	dfs(s+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d",&T);
	scanf("%d",&T);
	while (T--)
	{
		scanf("%d%lld",&n,&m);
		for (int i=1;i<=n;i++) scanf("%d",&t[i].a);
		dfs(1);
		printf("%lld\n",ans);
	}
}
