#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Maxn=5010;
int c,t,n,m,a[Maxn];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<(unsigned long long)pow(2,n)%998244353<<endl;
	}
}
