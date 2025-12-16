#include<iostream>
#include<fstream>
#include<algorithm>
using namespace std;
bool A;
int price[5005];
void solve()
{
	int n,m; cin>>n>>m;
	int asdf=0;
	for(int i=1;i<=n;i++)
	{
		int tmp1;cin>>tmp1;
		price[i]=tmp1; 
		if(i==1) asdf=tmp1;
		if(asdf!=tmp1) A=1;
	}	
	if(!A)
	{
		cout<<(min(m/asdf,n))%988244353;
		return ;
	}
	int ans=0;
	sort(price+1,price+n+1);
	for(int i=1;i<=min(m,n);i++)
	{
		ans*=2;
	}
	cout<<ans;
	return ;
}
int main()
{
	freopen("sale1.in","r",stdin);
	freopen("sale.out","w",stdout);
	int asdfgh,werty;
	cin>>asdfgh>>werty;
	while(werty--)
	{
		solve();
	}
	return 0;
}
