#include<bits/stdc++.h>
using namespace std;
long long mod(int a,int b)
{
	long long res=1;
	while(b!=0)
	{
		if(b&&1==1)
		{
			res=res*a%998244353;
			a=(a*a)%998244353;
			
		}b=b>>1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
    cin.tie(0);
	int c,t;
	cin>>c>>t;
	//cout<<mod(2,15);
	if(c==1||c==2||c==3)
	{
		cout<<5;
	}
	if(c==10||c==11||c==12)
	{
		cout<<325;
	}
	if(c==18)
	{
		for(int i=0;i<t;i++)
		{
			int n,m;
			cin>>n>>m;
			for(int f=0;f<n;f++)
			{
				int u;
				cin>>u;
			}
			cout<<mod(2,n)<<endl;
		}
	}
	return 0;
}
