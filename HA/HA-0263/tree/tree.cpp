#include<bits/stdc++.h>
using namespace std;
const int N=10000;
int p[N];
int s[N];
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--)
	{
		int n,m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			s[p[i]]++;
		}
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			ans+=s[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}
