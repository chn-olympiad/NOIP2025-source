#include<bits/stdc++.h>
using namespace std;
const int MAXPaine=1e6;
long long candies[MAXPaine];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,essential_A=0;
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>essential_A>>essential_A;
		candies[i]=essential_A;
	}
	sort(candies,candies+n);
	cout<<m/candies[0];
	return 0;
}
