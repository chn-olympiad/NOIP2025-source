#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5,MAX=4e18;
int X[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,mn=MAX;
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		int xx,yy;
		cin>>xx>>yy;
		mn=min(xx+yy,mn);
		X[i]=xx;
	}
	sort(X+1,X+n+1);
	int ans=0,sum=0;
	for (int i=0;i<=n;i++){
		sum+=X[i];
		ans=max(ans,i+((m-sum-mn)/mn+1)*2);
	}
	cout<<ans<<'\n';
	return 0;
}
