#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=1e5+5;

long long n,m,x[N],y[N],mi=1e18,ans;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],mi=min(mi,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) x[i]+=x[i-1];
	for(int i=0;i<=n;i++) if(m>=x[i]) ans=max(ans,i+(m-x[i])/mi*2);
	cout<<ans;
}
