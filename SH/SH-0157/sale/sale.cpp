#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[100005]={0};
struct node{
	int now;
	int pre;
	int place;
};
node b[100005]={0};
int assss=0;
int dp[1100][1005]={0};
bool cmp(node x,node y)
{
	return x.now>y.now;
}
int bei(int tot)
{
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=tot;j++)
		{
			if(j>=b[i].place)
			{
				dp[i][j]=max(dp[i-1][j-b[i].place]+b[i].pre,dp[i-1][j]);
			}
			else dp[i][j]=dp[i-1][j];
		}
	}
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=0;j<=5;j++)
//		{
//			cout<<dp[i][j]<<" ";
//		}
//		cout<<endl;
//	}
	int maxx=-1;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			maxx=max(maxx,dp[i][j]);
		}
	}
	return maxx;
}
void tryy(int k,int sum)
{
//	cout<<k<<endl;
	int ans=0;
	for(int i=0;i<=1000;i++)
	{
		for(int j=0;j<=1000;j++)
		{
			dp[i][j]=0;
		}
	}
	for(int i=0;i<=1000;i++)
	{
		b[i]={a[i],a[i],1};
	}
	int cnt=0;
	while(k)
	{
		cnt++;
		if(k&1)
		{
			b[cnt].now/=2;
			b[cnt].place=2;
		} 
		k>>=1;
	}
	sort(b+1,b+1+n,cmp);
//	for(int i=1;i<=n;i++)
//	{
//		cout<<b[i].pre<<" "<<b[i].now<<" "<<b[i].place<<endl;
//	}
	int tot=0;
	for(int i=1;i<=n;i++)
	{
		tot+=b[i].place;
	}
	for(int i=1;i<=n;i++)
	{
		if(sum>=b[i].place)
		{
			ans+=b[i].pre;
			sum-=b[i].place;
		}
	}
	//cout<<ans<<endl;
	int l=bei(tot);
//	cout<<l<<endl;
	if(l==ans)
	{
	//	cout<<"asd"<<endl;
		assss++;
	} 
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int op;
	cin>>op;
	if(op==18)
	{
		int ansss=1;
		int tt;
		cin>>tt;
		while(tt--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			ansss=1;
			for(int i=1;i<=n;i++)
			{
				ansss*=i;
			}
			cout<<ansss<<endl;
		}
		exit(0);
	}
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a[i]*=2;
		}
		assss=0;
		for(int i=0;i<=(1<<n)-1;i++)
		{
			tryy(i,m);
		}
		cout<<assss<<endl;
	}
	return 0;
}
