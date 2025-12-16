#include<bits/stdc++.h> 
using namespace std;
#define int long long
int a[5005];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(m<=n)
		{
			cout<<pow(2,n-m+1)+n-2;
		}
	}
	return 0;
}
