#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=1e5+5,INF=2e9;
ll x[N],y[N];
void ATRI()
{
	int n;ll m,mn=INF;cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;++i)x[i]+=x[i-1];
	ll ans=-1;	
	for(int i=0;i<=n;++i)if(m>=x[i])ans=max(ans,i+(m-x[i])/mn*2);
	cout<<ans<<"\n";
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ATRI();
	return 0;
}