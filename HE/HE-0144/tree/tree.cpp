#include<bits/stdc++.h>
#define int long long
using namespace std;

int T;
int n,m;

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		if(m<=n-1) cout<<(1+n)*(n+2)/2+1<<"\n";
		else cout<<"INF"<<"\n";
	}
	
	return 0;
}
