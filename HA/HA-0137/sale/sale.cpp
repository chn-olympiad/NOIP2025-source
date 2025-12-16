#include<bits/stdc++.h>
using namespace std;
constexpr int mod=998244353;
double eps=1e-10;
typedef long long ll;
ll poww(ll a,int b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)
		{
			ans=ans*a%mod;
		}
		b>>=1,a=a*a%mod;
	}
	return ans;
}
struct node
{
	int a;
	int w;
	int id;
	node(){}
	node(int p,int z,int y)
	{
		a=p,w=z,id=y;
	}
	bool operator<(const node& m)const
	{
		if(a*m.w==m.a*w)
		{
			if(a==m.a)
			{
				return id<m.id;
			}
			else 
			{
				return a>m.a;
			}
		}
		else
		{
			return a*m.w>m.a*w;
		}
	}
};
void solve()
{
	int n,m;
	int ans=0;
	cin>>n>>m;
	vector<int>a(n+5,0);
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	if(m==2)
	{
		ll ans=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				ans=(ans+poww(2,n-2))%mod;
			}
		}
		cout<<ans<<'\n';
		return;
	}
	for(int i=0;i<(1<<n);i++)
	{
		int res=m;
		int sum=0;
		vector<node>tmp(n+5,node());
		for(int k=0;k<n;k++)
		{
			if(i&(1<<k))
			{
				tmp[k+1].w=1;
			}
			else
			{
				tmp[k+1].w=2;
			}
			tmp[k+1].a=a[k+1];
			tmp[k+1].id=k+1;
		}
		sort(tmp.begin()+1,tmp.begin()+1+n);
		for(int j=1;j<=n;j++)
		{
			if(tmp[j].w>res)
			{
				continue;
			}
			res-=tmp[j].w;
			sum+=tmp[j].a;
			// cout<<tmp[j].id<<" "<<tmp[j].w<<" "<<tmp[j].a<<endl;
		}
		int maxn=0;
		for(int j=0;j<(1<<n);j++)
		{
			int tot=0;
			int maxx=0;
			for(int k=0;k<n;k++)
			{
				if(j&(1<<k))
				{
					tot+=tmp[k+1].w;
					maxx+=tmp[k+1].a;
				}
				if(tot>m)
				{
					break;
				}
			}
			if(tot<=m)
			{
				maxn=max(maxn,maxx);
			}
			// cout<<maxx<<endl;
			// mtot=max(mtot,tot);
		}
		if(maxn==sum)
		{
			ans++;
		}
		// system("pause");
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
//g++ sale.cpp -std=c++14 -O2 -Wall -Wextra -static -o sale.exe
/*
0 1
3 2
1 3 5
*/