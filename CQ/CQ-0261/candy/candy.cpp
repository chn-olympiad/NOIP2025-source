#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,ts,s=5e18,y,x[200005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		s=min(s,x[i]+y);
	}
	sort(x+1,x+n+1);
	ans=m/s*2;
	for(int i=1;i<=n;i++){
		ts+=x[i];
		if(ts>m)break;
		ans=max(ans,i+(m-ts)/s*2);
	}
	cout<<ans;
	return 0;
}
/*
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);

my name is "Wrong_Accept"(?)

ok,but i only have A's AC?
*/
