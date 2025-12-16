#include<bits/stdc++.h>
using namespace std;
const int N=5e4+20;
const long long mod=998244353;
int c,t;
long long n,m;
unsigned long long ans[N];
int p[N];
vector<int> vc[N];
unsigned long long s[N];
int a[N];
int dep[N];
long long gma(long long x,long long y)
{
	return x>y?x:y;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	std::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		ans[i]=LLONG_MIN;
	}
	int q;
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;++i)
		{
			ans[i]=LLONG_MIN;
			unsigned long long sum=0;
			for(int l=1;l<=i;++l)
			{
				for(int r=gma(L+l-1,i);r<=n;++r)
				{
					if(r-l+1>R)
					{
						break;
					}
					sum=s[r]-s[l-1];
					ans[i]=gma(ans[i],sum);
				}
			}
		}
		unsigned long long ans0=0;
		for(int i=1;i<=n;++i)
		{
			ans0^=(i*ans[i])%(1ull<<63);
		}
		cout<<ans0<<'\n';
	}
	return 0;
}
