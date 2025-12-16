# include <cstdio>
# include <algorithm>
# define int long long
using namespace std;
int n,Q,b[60007],a[60007],d1[60007][2],l,r;
int s[6007][2],g[60007],f[60007][35][9],lg[72];
int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
void does(int x)
{
	l=1,r=0;
	for(int i=n;i>=1;i--)
	{
		if(i>=x)
		{
			while(r>=l&&d1[r][1]<a[i]-a[i-x]) r--;
			r++;
			d1[r][0]=i,d1[r][1]=a[i]-a[i-x];
		}
		while(l<=r&&d1[l][0]>=i+x) l++;
		g[i]=max(g[i],d1[l][1]);
	}
}
void does1(int x)
{
	l=1,r=0;
	for(int i=n;i>=1;i--)
	{
		if(i>=x)
		{
			while(r>=l&&d1[r][1]<a[i]-a[i-x]) r--;
			r++;
			d1[r][0]=i,d1[r][1]=a[i]-a[i-x];
		}
		while(l<=r&&d1[l][0]>=i+x) l++;
		f[i][x][0]=d1[l][1];
	}
}
int get(int i,int x,int y)
{
	int j=lg[y-x+1];
	int p=1<<j;
	return max(f[i][x][j],f[i][y-p+1][j]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&b[i]);
	for(int i=1;i<=n;i++) a[i]=a[i-1]+b[i];
	scanf("%lld",&Q);
	for(int i=1;i<=Q;i++) scanf("%lld%lld",&s[i][0],&s[i][1]);
	int pan=1;
	for(int i=1;i<=Q;i++) if(s[i][0]!=s[i][1]) pan=0;
	if(pan==1)//A
	{
		for(int apple=1;apple<=Q;apple++)
		{
			for(int i=1;i<=n;i++) g[i]=-1e18+7;
			does(s[apple][0]);
			unsigned int ans=0;
			for(int i=1;i<=n;i++)
			{
				unsigned int p=g[i];
				ans^=p*i;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	pan=1;
	for(int i=1;i<=n;i++) if(s[i][1]>32) pan=0;
	if(pan==1)//B
	{
		for(int i=2;i<=35;i++) lg[i]=lg[i/2]+1;
		for(int i=1;i<=min(32,n);i++) does1(i);
		for(int i=1;i<=n;i++)
		for(int k=1;k<=6;k++)
		{
			int p=1<<k;
			for(int j=1;j<=32-p+1;j++) f[i][j][k]=max(f[i][j][k-1],f[i][j+p/2][k-1]);
		}
		for(int apple=1;apple<=Q;apple++)
		{
			unsigned int ans=0;
			for(int i=1;i<=n;i++)
			{
				unsigned int p=get(i,s[apple][0],s[apple][1]);
				ans^=p*i;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	for(int apple=1;apple<=Q;apple++)
	{
		int x=s[apple][0],y=s[apple][1];
		for(int i=1;i<=n;i++) g[i]=-1e18+7;
		for(int i=x;i<=y;i++) does(i);
		unsigned int ans=0;
		for(int i=1;i<=n;i++)
		{
			unsigned int p=g[i];
			ans^=p*i;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
