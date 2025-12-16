#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using VI=vector<int>;
#define PB emplace_back
#define PPB pop_back
#define fi first
#define se second
#define MP make_pair
#define ALL(x) x.begin(),x.end()
#define endl '\n'

const int N=100'005;
int n;
ll m;
int x[N],y[N];

int main()
{
#ifndef LOCAL
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	ios::sync_with_stdio(0),cin.tie(0);

	cin>>n>>m;
	int mn=2.1e9;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);

	ll ans=0;
	for(int i=0;i<=n&&m>=0;i++)
	{
		// cerr<<i<<" "<<m<<" "<<m/mn*2<<endl;
		ans=max(ans,i+m/mn*2);
		m-=x[i+1];
	}
	cout<<ans<<endl;

	return 0;
}