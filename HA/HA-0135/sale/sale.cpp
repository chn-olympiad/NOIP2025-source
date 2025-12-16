#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=10010;
int c,t;
int n,m;
int a[N];
int ans;
const int P=998244353;
int qpower(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		res=res*a%P;
		a=a*a%P;
		b>>=1;
	}
	return res;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		cout<<qpower(2,n)<<endl;
	}
	return 0;
}
