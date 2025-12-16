#include<bits/stdc++.h>
using namespace std;
int qpow(int x)
{
	if(x==1) return 2;
	if(x%2==1) return qpow(x/2)%998244353*qpow(x/2)%998244353*2%998244353;
	return qpow(x/2)%998244353*qpow(x/2)%998244353;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n;
	cin>>n;
	cout<<qpow(n)%998244353<<endl;
}
