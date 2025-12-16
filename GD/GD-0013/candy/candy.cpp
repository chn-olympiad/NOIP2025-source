#include <iostream>
#include <algorithm>
#include <cstdio>

using namespace std;

namespace Exber
{

typedef long long ll;

const int S=100005;

int n;
ll m;
ll a[S],b[S];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],b[i]+=a[i];
	sort(a+1,a+n+1),sort(b+1,b+n+1);
	ll ans=0;
	for(int i=0;i<=n&&m>=0;i++)
	{
		ans=max(ans,i+m/b[1]*2);
		m-=a[i+1];
	}
	cout<<ans<<'\n';
	return 0;
}

}

int main(){return Exber::main();}
