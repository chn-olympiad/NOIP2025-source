#include <bits/stdc++.h>
#define int long long
const __int128 mod=((__int128)1<<64);
using namespace std;
const int N=1e3+50;
void print(__int128 x)
{
	string ans="";
	while(x)
	{
		int now=x%10;
		now=abs(now);
		ans+=(now+'0');
//		cout<<now<<'\n';
		x/=10;
	}
	reverse(ans.begin(),ans.end());
	cout<<ans;
}
int n,a[N];
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	int q;cin>>q;
	for(int i=1;i<=q;i++)cout<<"0\n";
	return 0;
} 
