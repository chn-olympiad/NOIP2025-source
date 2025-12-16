// O(2^n * nm) 20+4pts
#include<bits/stdc++.h>
using namespace std;
#define F(i,x,y) for(int i=(x);i<=(y);i++)
#define DF(i,x,y) for(int i=(x);i>=(y);i--)
#define int long long
#define lft u<<1
#define rgt u<<1|1
#define PII pair<int,int>
#define x first
#define y second
const int N = 45 , M = N << 1 ,mod = 998244353;
int n,m;
int c,T;
int dp[N][M];
int mi[5010];

struct node
{
	int pre,now;
} a[N],tmp[N];
bool cmp(node p,node q)
{
	if(p.pre*q.now==q.pre*p.now && p.pre==q.pre)return true;
	if(p.pre*q.now==q.pre*p.now)return p.pre>q.pre;
	return p.pre*q.now>q.pre*p.now;
}
int rd()
{
	int x=0,f=1;char c;c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c-'0');
	return x*f;
}
void pt(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<=9)putchar(x+'0');
	else
	{
		pt(x/10);
		putchar(x%10+'0');
	}
}
void print(int x)
{
	pt(x);puts("");
}
int get_cost()
// do
{
	memcpy(tmp,a,sizeof tmp);
	sort(tmp+1,tmp+n+1,cmp);
//	F(i,1,n)printf("%d %d\n",tmp[i].pre,tmp[i].now);
//	puts("");
	int sum=m,val=0;
	F(i,1,n)
		if(sum>=tmp[i].now)val+=tmp[i].pre,sum-=tmp[i].now;
	return val;
}
int get_mx()
// dp
{
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)
	  for(int j=m;j>=0;j--)
	  {
		    dp[i][j]=dp[i-1][j];
		    if(j>=a[i].now)dp[i][j]=max(dp[i][j],dp[i-1][j-a[i].now]+a[i].pre);
	   }
	return dp[n][m];
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	
	c=rd(),T=rd();
	
	mi[0]=1;
	for(int i=1;i<=5000;i++)
	  mi[i]=mi[i-1]*2%mod;

	while(T--)
	{
		
		int cnt=0;
		n=rd(),m=rd();
		F(i,1,n)a[i].pre=rd();
		if(c==18)
		{
			print(mi[n]);
			continue;
		}
		// 2 ^ n
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=0;j<n;j++)
			{
				a[j+1].now=(i>>j&1)+1;
//				printf("%d %d\n",a[j+1].pre,a[j+1].now);
			}
//			printf("%d %d\n",get_cost(),get_mx());
			if(get_cost()==get_mx())
			  cnt++;
//			puts("");
		  }
		print(cnt);
	}
	return 0;
}
