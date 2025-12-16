#include<bits/stdc++.h>
using namespace std;
long long a[50010];
long long maxm[50010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	const long long FF=pow(2,63);
	int n=0,m=0,q;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	int L,R;
	long long dada;
	for(int i=0;i<q;i++)
	{
		long long maxmm=0;
		cin>>L>>R;
		cout<<10;
	}
}
