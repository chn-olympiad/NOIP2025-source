#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
ll n,m,ans,x[N],y[N];
ll mi=LLONG_MAX;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ll now=0;
	ans=m/mi*2;
	for(int i=1;i<=n;i++){
		now+=x[i];
		if(now>m) break;
		ans=max(ans,i+(m-now)/mi*2);
	}
	cout<<ans;
	return 0;
}
