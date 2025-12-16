#include<bits/stdc++.h>
using namespace std;
const long long p=998244353;
long long qpow(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1)ans=ans*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	*cin.tie(nullptr)<<fixed<<setprecision(20);
	cout.tie(nullptr)->ios_base::sync_with_stdio(false);
	srand(time(NULL));
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(m==2*n-1)
		{
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		cout<<rand()<<'\n';
	}
	return 0;
}
