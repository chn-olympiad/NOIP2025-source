#include<bits/stdc++.h>
#define ll long long
const int mod=998244353;
const int N=5e3+10;
using namespace std;
ll qmod(ll n,ll m)
{
	ll ans=1;
	while(m) 
	{
		if(m&1)
		{
			ans*=n;
			ans%=mod;
		}
		n*=n;
		n%=mod;
		m>>=1;
	}
	return ans;
}
int n,m,a[N+10];

struct node{
	int num,cost;
}b[N+10];
bool cmp(node x,node y)
{
	if(x.num*y.cost!=y.num*x.cost)return x.num*y.cost>y.num*x.cost;
	return x.num>y.num;
} 
int cost20[N+10],ans20;
void dfs(int k)
{
	if(k==n+1)
	{
		int m1=m;
		for(int i=1;i<=n;++i)
		{
			b[i].num=a[i];
			b[i].cost=cost20[i];
		}
		sort(b+1,b+n+1,cmp);
//		for(int i=1;i<=n;++i)
//		{
//			cout<<b[i].num<<" "<<b[i].cost<<"\n";
//		}
//		cout<<"!\n";
		for(int i=1;i<=n;++i)
		{
			if(m1==2&&b[i].cost==1)
			{
				int mmin1=0,mmin2=0;
				for(int j=i+1;j<=n;++j)
				{
					if(mmin1==0&&b[j].cost==1)
					{
						mmin1=b[j].num;
					}
					if(mmin2==0&&b[j].cost==2)
					{
						mmin2=b[j].num;
					}
				}
				if(mmin2)
				{
//					cout<<"@\n";
					if(mmin1+b[i].num<mmin2)
					{
						ans20=(ans20-1+mod)%mod;
//						cout<<"#\n";
					}
				}
				break;
			}
			else if(m1>=b[i].cost)
			{
				m1-=b[i].cost;
			}
		}
//		for(int i=1;i<n;++i)
//		{
//			if(a[i+1]*cost20[i]<a[i]*cost20[i+1])
//			{
//				flag=0;
//				break;
//			}
//		}
//		ans20+=flag;
		return;
	}	
	cost20[k]=1;
	dfs(k+1);
	cost20[k]=2;
	dfs(k+1);
}

void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	if(a[1]==a[n])
	{
		cout<<qmod(2,n)<<"\n";
		return;
	}
	if(m==2*n-1)
	{
		cout<<qmod(2,n)<<"\n";
		return;
	}
//	
	if(n<=20)
	{
		ans20=qmod(2,n);
		dfs(1);
		cout<<ans20<<"\n";		
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,_;
	cin>>id>>_;
	while(_--)
	{
		solve();
	}
}

