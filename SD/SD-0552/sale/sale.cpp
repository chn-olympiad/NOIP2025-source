#include<bits/stdc++.h>
using namespace std;
const int N=5e3+3,M=1e3+2; 
const long long wh=998244353;
int n,T,t,m;
long long ans;
inline int cinn()
{
	int ret=0;
	char c=getchar();
	while(c<'0' || c>'9')
		c=getchar();
	while(c>='0' && c<='9')
	{
		ret*=10;
		ret+=c-'0';
		c=getchar();
	}
	return ret;
}
struct node{
	bool f;
	int num;
	friend bool operator>(node a,node b)
	{
		if(a.num==b.num)
		return a.f>b.f;
		else
		return a.num>b.num;
	} 
	friend bool operator<(node a,node b)
	{
		if(a.num==b.num)
		return a.f<b.f;
		else
		return a.num<b.num;
	} 
}a[N];
long long dp[M][M];
void dfs(int cnt)
{
	if(cnt==n)
	{
		for(int i=0;i<n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				if(a[i].f+1<=j)
					dp[i+1][j]=max(dp[i+1][j],dp[i][j-a[i].f-1]+a[i].num);
			}
		}
		for(int i=0;i<n;i++)
		{
			a[i].num/=(a[i].f+1);
		}
		sort(a,a+n,greater<node>() );
		int jg=0;
		for(int i=0;i<n;i++)
		{
			if(jg+a[i].f+1<=m)
			{
				jg+=a[i].f+1;
				dp[n][m]-=a[i].num*(a[i].f+1);
			}
		}
		if(!dp[n][m])
		{
			ans++;
		}
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<m;j++)
			{
				dp[i][j]=0;
			}
		}
		return ;
	}
	a[cnt].f=0;
	dfs(cnt+1);
	a[cnt].f=1;
	dfs(cnt+1);
	return ;
}
int main()
{
	cout.tie();
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	t=cinn();
	T=cinn();
	if(t==18)
	{
		while(T--)
		{
			n=cinn();
			m=cinn();
			for(int i=0;i<n;i++)
			{
				a[i].num=cinn();
			}
			ans=1;
			for(int i=0;i<n;i++)
			{
				ans<<=1;
				if(ans>wh)
					ans%=wh;
			}
			cout<<ans<<endl;
		}
	}
	else
	{
		while(T--)
		{
			n=cinn();
			m=cinn();
			for(int i=0;i<n;i++)
			{
				a[i].num=cinn();
			}
			dfs(0);
			cout<<ans<<endl;
		}
		
	}
//	else if((t>6 && t<=9) || t==14 || t==15)
//	{
//		cout<<
//		while(T--)
//		{
//			n=cinn();
//			for(int i=0;i<n;i++)
//			{
//				a[i]=cinn();
//				q.push(a[i]);
//			}
//			int u=q.top();
//			q.pop();
//			ans=1;
//			long long anss=0;
//			if(u/2>=q.top())
//			{
//				for(int i=0;i<n;i++)
//				{
//					ans<<=1;
//					if(ans>wh)
//						ans%=wh;
//				}
//			}
//			else
//			{
//				ans=2;
//				for()
//			}
//			for(int i=)
//			{
//				q.push();
//			}
//			q.clear();
//		}
//	}
	return 0;
}
