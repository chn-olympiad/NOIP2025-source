#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,a[N],mn=1e18;
ll ans;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1,x;i<=n;i++) {
		cin>>a[i]>>x;
		mn=min(mn,a[i]+x);
	}
	sort(a+1,a+n+1);
	ll sum=0;
	for(int i=0;i<=n;i++) {
		sum+=a[i];
		if(sum<=m) {
			ans=max(ans,i+(m-sum)/mn*2);
		}
	}
	cout<<ans;
	return 0;
}
