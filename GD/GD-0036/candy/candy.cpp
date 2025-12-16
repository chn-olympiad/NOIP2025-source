#include <bits/stdc++.h>
#define ll long long
using namespace std;
int n,x[100005],y[100005];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	int mn=INT_MAX;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	ll s=0,ans=m/mn*2;
	for(int i=1;i<=n;i++){
		s+=x[i];
		if(s>m) break;
		ans=max(ans,(m-s)/mn*2+i);
	}
	cout<<ans<<'\n';
	return 0;
}
