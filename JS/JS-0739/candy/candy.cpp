#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
const int INF=2e9+5;
int n,m;
int x[N],y[N],w=INF;
int ans;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++)
		w=min(x[i]+y[i],w);
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++)
		m-=x[i],ans=max(ans,i+(m/w)*2);
	cout<<ans<<endl;
	return 0;
}
