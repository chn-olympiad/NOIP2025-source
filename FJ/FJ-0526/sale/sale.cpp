#include<bits/stdc++.h>
using namespace std;
#define Int long long
const int N=21;
Int id,T,n,m,a[N],c[N],dp[N<<1],ans;
struct ele{
	Int val,c,num;
}s[N];
bool cmp(ele x,ele y)
{
	double vx=(x.val*1.0)/(x.c*1.0),vy=(y.val*1.0)/(y.c*1.0);
	if(vx!=vy) return vx>vy;
	else if(x.val!=y.val) return x.val>y.val;
	else return x.num<y.num;
}
bool check()
{
	Int sum=0,mon=m;
	for(Int i=1;i<=n;i++)
	  s[i]=(ele){a[i],c[i],i};
	sort(s+1,s+1+n,cmp);
	for(Int i=1;i<=n;i++)
	  if(mon>=s[i].c) mon-=s[i].c,sum+=s[i].val;
	memset(dp,0,sizeof(dp));
	for(Int i=1;i<=n;i++)
	  for(Int j=m;j>=s[i].c;j--)
	    dp[j]=max(dp[j],dp[j-s[i].c]+s[i].val);
	return sum==dp[m];
}
void dfs(Int x)
{
	if(x>n)
	{
		ans+=check();
		return;
	}
	c[x]=1;
	dfs(x+1);
	c[x]=2;
	dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&m),ans=0;
		for(Int i=1;i<=n;i++) scanf("%lld",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
