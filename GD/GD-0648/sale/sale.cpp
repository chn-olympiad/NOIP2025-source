#include<bits/stdc++.h>
using namespace std;
int a[100001],b[100010];
int quickpow(int now)
{
	int nump=1;
	int a=1;
	while(now!=0) {
		if(now%2==1) {
			nump=(nump%998244353)*(a%998244353);
		}
		a=(a%998244353)*(a%998244353);
		now>>=1;
	}
	return nump;
	
}
void work()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	int k=a[1];int num=0;int yu=0;
	for(int i=1;i<=n;i++) {
	if(a[i]=k) num++;}
	if(num==n) {
		yu=quickpow(n);
	}
	cout<<yu<<endl;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		work();
	}
	return 0;
}
