#include<bits/stdc++.h>
using namespace std;
struct candy{
	int y,b;
}a[5010];
int main(){
	int n,m,c,t;
	long long ans=1;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int o=1;o<=t;o++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].y;
		}
		for(int i=1;i<=m;i++)
		{
			ans=ans*(n-m+i)%998244353;
		}
		cout<<ans/2<<endl;
		ans=1;
	}
return 0;
}
// 1 2 3        4 5 6 7 8 9 10		(n-m+1)*(n-m+2)*...*n/2
// n=3 m=2 
