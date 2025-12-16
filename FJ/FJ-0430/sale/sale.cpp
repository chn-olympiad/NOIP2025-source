#include<bits/stdc++.h>
using namespace std;
#define modn 998244353
bool f;
long long a[100010];
long long count(int x)
{
	int run=1;
	for(int i=1;i<=x;i++)
	{
		run*=2;
		rum%=modn;
	}
	return run;
}
int main()
{
		freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(i>1)
		{
			if(a[i]!=a[i-1])
			f=1;
		}
	}
	if(!f)
	{
		cout<<count(n);
	}
	}
	
	return 0;
 } 
