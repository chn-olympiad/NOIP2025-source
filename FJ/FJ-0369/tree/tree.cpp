#include<bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define M 1005
#define N 1000005
#define ll long long
#define mod 998244353
ll n,m,a[N],ans=0,t;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<n;i++)cin>>a[i];
		cout<<n<<'\n';
	}
	return 0;
}
