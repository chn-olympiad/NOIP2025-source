#include<bits/stdc++.h>
using namespace std;
constexpr int N=1e5+5;
#define int long long
int n,m;
int a[N],b[N],ans;
bool f[N];
inline void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>a[i]>>b[i],b[i]+=a[i];
	sort(a+1,a+n+1),sort(b+1,b+n+1);ans=m/b[1]*2;
	for(int i=1;i<=n;++i){
		if(m-a[i]<0)break;m-=a[i];
		ans=max(ans,i+m/b[1]*2);
	}
	cout<<ans;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	solve();
	return 0;
}
