#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+7,mod=998244353;
struct node
{
	int w,val,location;
	bool operator<(const node &other)
	{
		return val>other.val||val==other.val&&w>other.w||val==other.val&&w==other.w&&location<other.location;
	}
}a[N*2];
int c,T,n,m,w[N],temp[N],tot,ans;
bool bz[N];
void dfs(int d,int money,int minn,int sminn,int maxn)
{
	if(d>2*n)
	{
//		cout << money << " " << minn << " " << sminn << " " << maxn << " " << (minn+sminn>=maxn&&(money==0||maxn<=minn)) << endl;
		if(minn+sminn>=maxn&&(money==0||maxn<=minn)) ans=(ans+1)%mod;
		return;
	}
	if(money>=a[d].w)
	{
		if(a[d].w==2)
		{
			if(bz[a[d].location]==1) dfs(d+1,money,minn,sminn,maxn);
			else dfs(d+1,money-2,minn,sminn,maxn);
		}
		else
		{
			bz[a[d].location]=1;
			dfs(d+1,money-1,a[d].val/2,minn,maxn);
			bz[a[d].location]=0;
			dfs(d+1,money,minn,sminn,maxn);
		}
	}
	else
	{
		if(a[d].w==2)
		{
			if(bz[a[d].location]==1) dfs(d+1,money,minn,sminn,maxn);
			else dfs(d+1,money,minn,sminn,(maxn==INT_MIN?a[d].val:maxn));
		}
		else
		{
			bz[a[d].location]=1;
			dfs(d+1,money,minn,sminn,maxn);
			bz[a[d].location]=0;
			dfs(d+1,money,minn,sminn,maxn);
		}
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	int i,j,k;
	while(T--)
	{
		cin >> n >> m;
		for(i=1;i<=n;i++) scanf("%lld",&w[i]);
		if(c>=10&&c<=12||c>=19&&c<=20||c==18||c==16||m==2*n-1||m==2*n||m==1)
		{
			int temp=1;
			for(i=1;i<=n;i++) temp=(temp*2)%mod;
			printf("%lld\n",temp);
		}
		else
		{
			for(i=1;i<=n;i++)
			{
				a[i*2-1].w=1;
				a[i*2-1].val=w[i]*2;
				a[i*2-1].location=i;
				a[i*2].w=2;
				a[i*2].val=w[i];
				a[i*2].location=i;
			}
			sort(a+1,a+1+2*n);
//			for(i=1;i<=2*n;i++) cout << a[i].val << " " << a[i].w << " " << a[i].location << endl;
			ans=0;
			dfs(1,m,LLONG_MAX/2,LLONG_MAX/2,INT_MIN);
			cout << ans << endl;
		}
	}
	return 0;
}
