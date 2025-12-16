#include<bits/stdc++.h>
using namespace std;
#define int long long
#define psb push_back
const int N=2e6+10,inf=1e15;
int n,m,ans,mn=inf,x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;++i) ans=max(ans,i-1+m/mn*2),m-=x[i];
	cout<<ans;
	return 0;
} 
