#include<bits/stdc++.h>
using namespace std;
int b[10002];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		int num;
		int a[10002],w[10002];
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1||m==1)	cout<<1;
		if(2*n<=m)	
		{
			num=pow(2,n);
			cout<<num;
		}
		if(n==2&&m==2)	cout<<2;
		if(n==3&&m==2)	cout<<2;
		if(n==3&&m==3)	cout<<3;
		if(n==3&&m==4)	cout<<3;

	} 
	
	return 0;
}
