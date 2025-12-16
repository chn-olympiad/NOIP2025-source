#include<bits/stdc++.h>
using namespace std;	
#define  ll long long
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t;
	cin>>t;
	for(ll tt=1;tt<=t;tt++)
	{
		cin>>n>>m;
		cout<<n/m*m*(m+1)/2+m+1+(n-n/m)*m*((n-n/m)*m+1)/2<<endl; 
	}
	return 0;
}
