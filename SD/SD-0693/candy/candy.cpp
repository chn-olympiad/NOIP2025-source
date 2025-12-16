#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
const int N=1e5+10;
typedef long long ll;
typedef pair<int,int> pii;
ll n,m;
pii a[N]; 
ll b[N],s[N];
ll ans[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)  cin>>a[i].fi>>a[i].se,b[i]=a[i].fi+a[i].se;
	sort(b+1,b+n+1);sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)  s[i]=a[i].fi+s[i-1];
	for(int i=0;i<=n;i++)
	{
	  if(s[i]>m)  break;
	  ll c=(m-s[i])/b[1]*2;
	  ans[i]=i+c;
	}
	ll maxn=0;
	for(int i=0;i<=n;i++)  maxn=max(maxn,ans[i]);
	cout<<maxn<<"\n"; 
	return 0;
}

