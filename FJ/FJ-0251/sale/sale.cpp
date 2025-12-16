#include<iostream>
#include<stdio.h>
#define N 5005
using namespace std;
const int mod=998244353;
int c,t;
int n,m,a[N];
int qpow(int a,int b)
{
	int ret=1;
	for(;b;b>>=1,a=1ll*a*a%mod)
	    if(b&1)
	        ret=1ll*ret*a%mod;
	return ret;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	    cin>>a[i];
	cout<<qpow(2,n)<<"\n";
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
        solve();
	return 0;
}
