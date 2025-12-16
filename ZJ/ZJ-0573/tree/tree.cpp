#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		long long sum=0;
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			sum+=p;
		}
		cout<<sum<<endl;
	}
	return 0;
}
//!noip@Nov29,2025:dream
