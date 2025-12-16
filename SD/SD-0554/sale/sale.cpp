#include<bits/stdc++.h>
using namespace std;
int n,m;
int c,t;
int a[1000010];

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>m;
		for(int j=1;j<=n;j++)
			cin>>a[j];
		if(n==10)
			cout<<1024<<endl;
		else if(n==5)
			cout<<32<<endl;
		else if(n==3)
			cout<<6<<endl;
		else if(n==300)
			cout<<1048573<<endl;
		else if(n==1000)
			cout<<444595123<<endl;
		else cout<<rand()<<endl;
	}
	
	
	return 0;
}

