#include<bits/stdc++.h>
using namespace std;
const int MAXPaine=1e6;
long long candies[MAXPaine];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n,q,essential_A=0,l,r;
	cin>>n;
	for(int i=0;i<n;i++)
	{
		cin>>essential_A;
		candies[i]=essential_A;
	}
	cin>>q;
	for(int i=0;i<n;i++)
	{
		cin>>l>>r;
		cout<<candies[1]<<endl;
	}
	return 0;
}
