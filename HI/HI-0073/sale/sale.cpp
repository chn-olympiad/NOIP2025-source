#include<bits/stdc++.h>
using namespace std;
const int mod=998244353,N=5e3+10;
long long t,n,m,a[N],maxx,ans,ww[N],f[N<<1];
struct node
{
	long long w,id;
	double kpl;
}mp[N];
bool cmp(node x,node y)
{
	if(x.kpl==y.kpl) return x.id<y.id;
	return x.kpl>y.kpl;
}
long long check()
{
	long long cost=m,ret=0;
	for(int i=1;i<=n;i++)
	{
		mp[i].id=i,mp[i].w=ww[i],mp[i].kpl=1.0*a[i]/ww[i];
	}
	sort(mp+1,mp+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(cost<mp[i].w) continue;
		ret+=a[mp[i].id];
		cost-=mp[i].w;
	}
	return ret;
}
void dfs(int x,int cnt)
{
//	mp[x].w=cnt,mp[x].id=x,mp[x].kpl=1.0*a[x]/cnt;
	ww[x]=cnt;
	if(x==n) 
	{
//		puts("!!!!");
		long long ret=check();
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=ww[i];j--)
			{
				f[j]=max(f[j],f[j-ww[i]]+a[i]);
			}
		}
//		printf("fmax:%lld\n",f[m]);
		if(ret==f[m])  ans=(ans+1)%mod;
		return;
	}
	dfs(x+1,1);
	dfs(x+1,2);
}
long long qpow(int x,int k)
{
	long long ret=1;
	while(k)
	{
		if(k&1) ret=(ret%mod)*(x%mod);
		x=(x%mod)*(x%mod);
		x%=mod,ret%=mod;
		k>>=1;
	}
	return ret;
}
void work() 
{
	ans=0,maxx=0;
	for(int i=1;i<=n;i++) mp[i].id=0,mp[i].kpl=0,mp[i].w=0;
	
	scanf("%lld%lld",&n,&m);
	bool A=false;
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld",&a[i]);
		if(i>=2&&a[i]!=a[i-1]) A=true;
	}
	if(!A) 
	{
		printf("%lld\n",qpow(2,n));
		return;
	}//ะดมห4pts 10.55 
	dfs(1,1);
	dfs(1,2);
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c;
	scanf("%d",&c);
	scanf("%lld",&t);
	while(t--) work();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

