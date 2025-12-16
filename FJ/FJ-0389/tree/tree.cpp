#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,a[5010];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--)
	{
		ll n,m;
		cin>>n>>m;
		for(int i=1;i<=n-1;i++)
			cin>>a[i];
		cout<<2*n-1<<"/n";
	}
	return 0;
}
