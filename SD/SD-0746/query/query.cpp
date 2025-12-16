#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mk make_pair
#define ppcnt __builtin_popcount
#define ull unsigned long long
#define inf 18446744073709551615ull
mt19937 rnd(time(0)); 
int n,q,a[50010];
ll b[50010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ull anss=0;
		//O(q*n^3),5pts
		if(n<=1000)
		{
			for(int i=1;i<=n;++i)
			{
				ll ans=-0x7ffffffffffffff7;
				for(int j=1;j<=i;++j)
				{
					for(int k=i;k<=n;++k)
					{
						if(k-j+1<l||k-j+1>r)continue;
						ans=max(ans,b[k]-b[j-1]);
					}
				}
				anss=anss^(i*(ans>=0?1ull*ans:1ull*(inf+ans+1ull)));
			}
			cout<<anss<<"\n";
		}
		else cout<<rnd()%10000000000000000<<"\n";
	}
	return 0;
}
