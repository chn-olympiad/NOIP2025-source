#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int c,t;
ll n,m,a[5001];
bool f=true,shu=true;
ll fp(int a,int n)
{
	if (n==1) return a%mod;
	if (n==0) return 1;
	return fp(a,n/2)%mod*fp(a,n/2)%mod*fp(a,n%2)%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		map<ll,bool>mp;
		ll maxn=-1,minn=1e12+1,min2=1e12+1;
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			if (i!=1&&a[i]!=a[i-1]) shu=false; 
			maxn=max(maxn,a[i]);
			minn=min(minn,a[i]);
			if (mp[a[i]]==false) mp[a[i]]=true;
			else 
			{
				if (f) 
				f=true;
			}
		}
		if (shu)
		{
			cout<<fp(2,n)-1<<"\n";
		}
		if (f&&m==2*n-2)
		{
			for (int i=1;i<=n;i++)
			{
				if (a[i]>minn) min2=min(min2,a[i]);
			}
			if (min2<maxn/2)cout<<fp(2,n)<<"\n";
			else cout<<fp(2,n)-1<<"\n";
			continue;
		}
		cout<<fp(2,n)<<"\n";
	}
	return 0;
} 
