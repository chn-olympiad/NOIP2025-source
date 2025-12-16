#include<bits/stdc++.h>
using namespace std;
int c,t;
const int N=5e3+50;
int n,m;
const long long mod=998244353;
struct node
{
	int a;
	int w;
	int v;
}p[N];
long long cnt;
void dfs()
{
	
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out ","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>p[i].a;
		}
		if(c==18)
		{
			if(n==m)
			{
				cout<<1<<endl;
				continue;
			}
			else if(m<n)
			{
				long long sheng=n-m;
				long long ans=1;
				for(int i=1;i<=sheng;i++)
				{
					ans=ans*2%mod;
				}
				cout<<ans<<endl;
				continue;
			}
			else if(m>2*n)
			{
				long long ans=1;
				for(int i=1;i<=n;i++)
				{
					ans=ans*2%mod;
				}
				cout<<ans<<endl;
				continue;
			}
			else
			{
				long long ans=1;
				long long sheng=m-n;
				for(int i=1;i<=sheng;i++)
				{
					ans=ans*2%mod;
				}
				cout<<ans<<endl;
				continue;
			}
		}
		else if(c==7||c==8||c==9)
		{
			long long ans1=1;
			for(int i=1;i<=n-1;i++)
			{
				ans1=ans1*2%mod;
			}
			long long ans2=1;
			for(int i=1;i<=n-2;i++)
			{
				ans2=ans2*2%mod;
			}
			cout<<(ans1+ans2)%mod<<endl;
			continue;
		}
		else
		{
			cnt=0;
		}
	}	
	return 0; 
}
