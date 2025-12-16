#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+24;
int a[N],q;
int s[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
		cin>>a[i];
		s[i]=s[i-1]^a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			ans+=s[r]-s[l-1];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
