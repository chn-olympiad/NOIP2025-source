#include<bits/stdc++.h>
using namespace std;
int c,T;
int a[5005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdin);
	cin>>c>>T;
	while(T--)
	{
		memset(a,0,sizeof(a));
		int n,m,flag=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) 
		{
			cin>>a[i];
			if(i!=1&&a[i]==a[i-1]) flag++;
		}
		if(flag==n-1) 
		{
			cout<<1<<endl;
			return 0;
		}
		cout<<a[1]*(n+m)<<endl;
	}
	return 0;
}
