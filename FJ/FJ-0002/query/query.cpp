#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+100;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll a[N],pre[N];
int n,q;
void init()
{
	for(int i=1;i<=n;++i)
	{
		pre[i]=pre[i-1]+a[i];
	}
}
ll c[3010][3010]; 
int que[N];
void solve(int len,ll *val)
{
	int l=1,r=0;
	for(int i=1;i<=n;++i)
	{
		if(i+len-1<=n)
		{
			while(l<=r&&(pre[que[r]]-pre[que[r]-len])<(pre[i+len-1]-pre[i-1]))
			{
				--r;
			}
			que[++r]=i+len-1;
		}
		while(l<=r&&que[l]<i)
		{
			++l;
		}
		val[i]=pre[que[l]]-pre[que[l]-len];
	}
}
ll ans[N];
void work1()
{
	for(int i=1;i<=n;++i)
	{
		solve(i,c[i]);
	}
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;++i)
		{
			ans[i]=-inf;
		}
		for(int o=l;o<=r;++o)
		{
			for(int i=1;i<=n;++i)
			{
				ans[i]=max(ans[i],c[o][i]);
			}
		}
		unsigned long long res=0;
		for(int i=1;i<=n;++i)
		{
			//cout<<ans[i]<<'\n';
			res^=((unsigned long long)i)*ans[i];
		}
		printf("%llu\n",res);
	}
}
ll val[N];
ll mx[N][33];
ll bbc[33][33];
ll tmp[N];
void init3()
{
	for(int i=1;i<=32;++i)
	{
		solve(i,val);
		for(int j=1;j<=n;++j)
		{
			mx[j][i]=val[j];
		}
	}
	for(int i=1;i<=32;++i)
	{
		for(int j=1;j<=n;++j)
		{
			tmp[j]=-inf;
		}
		for(int j=i;j<=32;++j)
		{
			for(int k=1;k<=n;++k)
			{
				tmp[k]=max(tmp[k],mx[k][j]);	
			}
			unsigned long long res=0;
			for(int k=1;k<=n;++k)
			{
				//cout<<ans[i]<<'\n';
				res^=((unsigned long long)k)*tmp[k];
			}
			bbc[i][j]=res;
		}
	}
} 
void work2()
{
	while(q--)
	{
		int l,r;
		scanf("%d%d",&l,&r);
		if(r<=32)
		{
			if(!bbc[1][1])
			{
				init3();
			}
			printf("%lld\n",bbc[l][r]);
			continue ;
		}
		for(int i=1;i<=n;++i)
		{
			ans[i]=-inf;
		}
		for(int i=l;i<=r;++i)
		{
			solve(i,val);
			for(int j=1;j<=n;++j)
			{
				ans[j]=max(ans[j],val[j]);
			}
		}
		unsigned long long res=0;
		for(int i=1;i<=n;++i)
		{
			//cout<<ans[i]<<'\n';
			res^=((unsigned long long)i)*ans[i];
		}
		printf("%llu\n",res);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)
	{
		scanf("%lld",&a[i]);
	}
	scanf("%d",&q);
	init();
	if(n<=3000&&q<=50)
	{
		work1();
		return 0;
	}
	work2();
	return 0;
} 















