#include<bits/stdc++.h>
using namespace std;
const int M=998244353;
int a[14514];
float w[10086];
int c,t;
int n,m;
int main()
{	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		long long aa=pow(2,n);
		aa%=M;
		cout<<aa<<endl;
	}
	return 0;
 } 
