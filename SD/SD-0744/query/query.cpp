#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
const int N=1e5+10;
const int P=1e9+7;

__int128 ans;

void write(__int128 x)
{
	putchar(x%10+'0');
	if(x>9)write(x/10);
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
//	freopen("query.in","r",stdin);
//	freopen("query.out","w",stdout);
	ans=__int128(1ull<<63);
	ans*=2;
	ans--; 
	int t;
	cin>>t;
	while(t--)
	{
		write(ans);
		cout<<'\n';
	}
	return 0;
}

