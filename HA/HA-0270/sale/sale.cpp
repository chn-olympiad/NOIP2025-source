#include <bits/stdc++.h>
using namespace std;
int a[5010],numj=0,numo=0,numm=0,n,m,f[22];
long long ans=0;
struct node{
	int aaa;
	double bbb;
}ccc[5010],dd[5010];
bool cmmp(node aaaaa,node bbbbb){return aaaaa.bbb>bbbbb.bbb;}
void check(int sum)
{
	sum=0;
	long long ddd=m;
	for(int i=1;i<=n;i++)
	{
		ccc[i].aaa=dd[i].aaa;
		ccc[i].bbb=dd[i].bbb;
	}
	sort(ccc+1,ccc+n+1,cmmp);
	for(int i=1;i<=n;i++)
	{
		if(ddd>=ccc[i].aaa)
		{
			sum+=(int)(ccc[i].aaa*ccc[i].bbb);
			ddd-=ccc[i].aaa;
		}
	}
	memset(f,0xcf,sizeof(f));
	f[0]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=ccc[i].aaa;j--)
		{
			f[j]=max(f[j],f[j-ccc[i].aaa]+(int)(ccc[i].bbb*ccc[i].aaa));
		}
	}
	int maxn=-1e9;
	for(int i=1;i<=n;i++)
	{
		maxn=max(f[i],maxn);
	}
//	cout<<sum<<' '<<maxn<<endl;
	if(sum>=maxn) ans++;
}
void dfs(int sum,int dddd)
{
	if(dddd>sum)
	{
		check(sum);
		return;
	}
	dd[dddd].aaa=1;
	dd[dddd].bbb=a[dddd];
	dfs(sum,dddd+1);
	dd[dddd].aaa=2;
	dd[dddd].bbb=1.0*a[dddd]/2;
	dfs(sum,dddd+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,c;cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		int ok=1;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		if(n<=10)
		{
			dfs(n,1);
			cout<<ans<<endl;
			continue;
		}
		else 
		{
			ans=1;
			for(int i=1;i<=n;i++) ans=(ans*2)%998244353;
			cout<<ans<<endl;
		}
	}
	return 0;
}
