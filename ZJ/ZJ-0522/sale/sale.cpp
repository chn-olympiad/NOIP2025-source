/*
0 1
3 2
1 3 5
*/
#include<bits/stdc++.h>
using namespace std;
int apple,banana;
int n,m;
int a[5001];
int b[5001][2];
struct node
{
	int id;
	float xin;
	int price;
	int tag;
};
node c[5001];
int dp[5001][5001];
bool cmp(node x,node y)
{
	if(x.xin==y.xin)
	{
		if(x.price==y.price)
		{
			return x.id<y.id;
		}
		return x.price>y.price;
	}
	return x.xin>y.xin;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>apple>>banana;
	for(int orange=1;orange<=banana;orange++)
	{
		cin>>n>>m;
		int maxn=-1,maxcnt=0;
		bool flagA=true;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]>maxn)maxn=a[i],maxcnt=1;
			if(a[i]==maxn)maxcnt+=1;
		}
		for(int i=2;i<=n;i++)
		{
			if(a[i]!=a[i-1])
			{
				flagA=false;
				break;
			}
		}
		if(flagA==true)
		{
			long long ans=1;
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
		int ans=0;
		for(int w=0;w<(1<<n);w++)
		{
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=m;j++)
				{
					dp[i][j]=0;
				}
			}
			int temp=w;
			for(int i=1;i<=n;i++)
			{
				c[i].price=b[i][0]=a[i];
				c[i].tag=b[i][1]=1+(temp&1);
				c[i].xin=c[i].price*1.0/b[i][1];
				c[i].id=i;			
				temp>>=1;
			}
			for(int i=1;i<=n;i++)
			{
				for(int j=0;j<=m;j++)
				{
					dp[i][j]=dp[i-1][j];
				}	
				for(int j=b[i][1];j<=m;j++)
				{
					dp[i][j]=max(dp[i][j],dp[i-1][j-b[i][1]]+b[i][0]);
				}
			}
			int ans1=dp[n][m];
			int ans2=0;
			int tm=m;
			sort(c+1,c+1+n,cmp);
			for(int i=1;i<=n;i++)
			{
				if(tm>=c[i].tag)
				{
					ans2+=c[i].price;
					tm-=c[i].tag;
				}
			}
			if(ans1==ans2)
			{
				ans+=1;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
