#include<bits/stdc++.h>

#define ll long long

using namespace std;

const ll N =  8e3+10;

struct A
{
	ll z,k;
}a[N];

ll t;
ll n,m,co;
ll p;

vector<ll> v[N];

ll dfs(ll x,ll y)
{
	if(v[x].size()==0)
	{
		a[y].k++;
		return 0;
	}
	else
	{
		for(int i = 0;i<v[x].size();i++)
		{
			a[x].z=max(a[x].z,dfs(v[x][i],x));
		}
		if(a[x].k==v[x].size())
		{
			a[x].z=a[x].k;
		}
		else
		{
			a[x].z++;
		}
		return a[x].z;
	}
}

ll A()
{
	co=0;
	cin>>n>>m;
	for(int i= 1;i<=n;i++)
	{
		a[i].z=0;
		a[i].k=0;
		v[i].clear();
	}
	for(int i =2;i<=n;i++)
	{
		cin>>p;
		v[p].emplace_back(i);
	}
	dfs(1,1);
//	for(int i = 1;i<=n;i++)
//	{
//		cout<<i<<" "<<a[i].z<<" "<<a[i].k<<endl;
//	}
	for(int i = 1;i<=n;i++)
	{
		if(a[i].z==0)
		{
			continue;
		}
		co+=a[i].z+1;
		if(a[i].k!=0)
		{
			co++;
		}
	}
	return co;
}

int main()
{
	freopen("tree2.in","r",stdin);
//	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cout<<A()<<endl;
	}
	return 0;
} 
