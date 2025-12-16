#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
unsigned long long mod=36893488147419103232;
unsigned long long a[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	int q=0;
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l=0,r=0;
		cin>>l>>r;
		cout<<(a[l]*l)%mod<<endl;
	}
	return 0;
}
