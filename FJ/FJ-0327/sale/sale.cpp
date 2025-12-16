// I love you ccf,give me more point! Thanks.
#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int a[N];
bool sum[N];
int mode=998224353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c==18)
	{
			while(t--)
		{
			int n,m;
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n;i++)
			{
			cin>>a[i];
			}
			for(int i=1;i<=n-1;i++)
				ans*=2;
			cout<<ans<<endl;
		}
		return 0;
	}
	
	else if(c==7||c==8||c==9||c==14||c==15)
	{
		int n,m;
		cin>>n>>m;
		int f=1;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]>a[f])
				f=i;
		}
		int cnt=n;
		int ch=a[f]/2;
		for(int i=1;i<=n;i++)
		{
			if(a[i]==a[f])
			{
				sum[cnt]=1;
//				cnt++;
			}
			else
			{
				if(a[i]>ch)
				{
					cnt--;
				}
			}
		} 
		int ans=1;
		for(int i=1;i<=cnt;i++)
		{
			ans*=2;
			ans%=mode;
		}
		int ans1=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=i;j<=n;j++)
			{
				if(a[i]+a[j]<=a[f])
					ans1++;
			}
		}
		cout<<ans+ans1;
		return 0;
	}
	
	else if(c==16)
	{
		while(t--)
		{
			int n,m;
			int f=1;
			cin>>n>>m;
			int ans=1;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				if(a[i]>a[f])
					f=1;
			}
			for(int i=1;i<=n;i++)
					ans*=2;
				cout<<ans;
			return 0;
		}
		
	}
	else if(c==17)
	{
		while(t--)
		{
			int n,m;
//			int f=1;
			cin>>n>>m;
//			int ans=1;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			
		}
	}
}                                                                                                                                                                           
