#include <bits/stdc++.h>
using namespace std;

const int N=5e4+7;
const int p=998244353; 

int c,t;
int n,m,a[N];

long long po(long long a,long long b)
{
	if (b==0)
		return 1;
	if (b==1)
		return a%p;
	return po(a,b/2)*po(a,b/2)%p*po(a,b%2)%p;
}

void solve()
{
	cin >> n >> m;
	for (int i=1;i<=n;i++)
		cin >> a[i];
	cout << po(2,n) << endl;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		
		solve();
	}
	return 0;
}
