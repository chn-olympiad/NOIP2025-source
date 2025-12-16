#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
const int N=5e3+3;
long long f[N],a[N];
bool b[N];
int numb[N];
int n,m;
long long ans;
inline int wei(int i)
{
	if(b[i]) return 2;
	else return 1;
}
bool cmp(int x,int y)
{
	float tx,ty;
	if(b[x]) tx=(float)a[x]/2.0;
	else tx=a[x];
	if(b[y]) ty=(float)a[y]/2.0;
	else ty=a[y];
	return tx>ty;
}
void dfs(int deep,int last)
{
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;++i)
		for(int j=m;j>=1;--j)
			if(!b[i]) f[j]=max(f[j],f[j-1]+a[i]);
			else if(j>=2) f[j]=max(f[j],f[j-2]+a[i]);
	sort(numb+1,numb+n+1,cmp);
	int cnt1=m;
	long long cnt2=0;
	for(int i=1;i<=n;++i)
	{
		if(cnt1>=wei(numb[i]))
		{
			cnt1-=wei(numb[i]);
			cnt2+=a[numb[i]];
		}
	}
	if(cnt2==f[m])
	{
		ans++;
		ans%=998244353;
	}
	
	if(deep>n) return;
	for(int i=last+1;i<=n;++i)
	{
		if(!b[i])
		{
			b[i]=1;
			dfs(deep+1,i);
			b[i]=0;
		}
	}
}
inline solve()
{
	memset(b,0,sizeof(b));
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)
	{
		scanf("%lld",&a[i]);
		numb[i]=i;
	}
	ans=0;
	dfs(1,0);
	printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
