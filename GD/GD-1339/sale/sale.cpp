#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
const int MOD=998244353;
ll c,T,n,m,ans,tmp;
struct st
{
	ll val,id,w;
}a[N],b[N];
bool cmp(st x,st y)
{
	return x.val>y.val;
}
bool cmp2(st x,st y)
{
	if(x.val*y.w!=y.val*x.w) return x.val*y.w>y.val*x.w;
	return x.val>y.val;
}
void dfs(ll S,ll level,ll val,ll mon)
{
	if(level==n+1)
	{
		tmp=max(tmp,val);
		return ;
	}
	ll w=1;
	if(S&(1<<(level-1))) w=2;
	b[level].val=a[level].val;
	b[level].w=w;
	b[level].id=a[level].id;
	dfs(S,level+1,val,mon);
	if(mon+w<=m) dfs(S,level+1,val+a[level].val,mon+w);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i].val);
			a[i].id=i;
		}
		if(c<=5)//20pts
		{
			ans=0;
			for(int S=0;S<(1<<n);S++)
			{
				tmp=0;
				dfs(S,1,0,0);
				sort(b+1,b+n+1,cmp2);
				ll tmp2=0,money=0;
				for(int j=1;j<=n;j++)
				{
					if(money>=m) break;
					if(money+b[j].w<=m)
					{
						tmp2+=b[j].val;
						money+=b[j].w;
					}
				}
				/*for(int j=1;j<=n;j++)
				{
					cout<<b[j].val<<" "<<b[j].id<<" "<<b[j].w<<endl;
				}
				cout<<tmp<<" "<<tmp2<<endl;*/
				if(tmp==tmp2)
				{
					ans=(ans+1)%MOD;
				}
			}
			printf("%lld\n",ans);
		}
		if(c==18||m==2*n-1)//16,18 8pts
		{
			ans=1;
			for(int i=1;i<=n;i++) ans=((ans*2)%MOD);
			printf("%lld\n",ans);
			continue;
		}
		if(m==2*n-2)//17 4pts
		{
			ans=1;
			for(int i=1;i<=n;i++) ans=((ans*2)%MOD);
			sort(a+1,a+n+1,cmp);
			if(2*a[n].val>a[n-1].val&&a[n].val!=a[n-1].val) ans=(ans-1+MOD)%MOD;
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}
