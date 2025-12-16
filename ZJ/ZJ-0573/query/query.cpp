#include<bits/stdc++.h>
using namespace std;
int n;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		int a;
		cin>>a;
		sum+=a;
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		cout<<sum<<endl;
	}
	return 0;
}
//!noip@Nov29,2025:dream