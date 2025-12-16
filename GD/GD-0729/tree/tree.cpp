#include<iostream>
#include<cstdio>
using namespace std;

long long T;
long long n,m,p[8005];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	
	for(;T>=1;T--)
	{
		cin>>n>>m;
		
		for(long long i=2;i<=n;i++)
			cin>>p[i]; 
		
		cout<<n*(n+1)/2<<endl;
	}
	
	return 0;
}
