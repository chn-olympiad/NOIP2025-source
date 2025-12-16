#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,inf=1e18+1;
int x[N],y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;cin>>n>>m;
	int mi=inf;
	for(int i=1; i<=n; i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int d=0,ans=0;
	for(int i=1; i<=n+1; i++){
		ans=max(ans,(m-d)/mi*2+i-1);
		d+=x[i];
	}
	cout<<ans;
	return 0;	
}
