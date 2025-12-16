#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2E5+7,inf=1e18;
int n,m,minp=inf,cx[N],cy[N],ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cx[i]>>cy[i];
		minp=min(minp,cx[i]+cy[i]);
	}
	sort(cx+1,cx+1+n);
	int ps=0;
	ans=(m/minp)*2;
	for(int i=1;i<=n;i++){
		ps+=cx[i];
		ans=max(ans,i+((m-ps)/minp)*2);
	}
	cout<<ans<<"\n";
	return 0;
}
