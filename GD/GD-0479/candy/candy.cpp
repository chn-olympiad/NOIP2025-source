#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long a[N];
int main() {
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;long long m;cin>>n>>m;
	long long mn=1e18;
	for(int i=1;i<=n;i++) {
		long long x,y;cin>>x>>y;
		a[i]=x,mn=min(mn,x+y);
	}
	sort(a+1,a+n+1);
	long long ans=2*(m/mn),sum=0;
	for(int i=1;i<=n;i++) {
		sum+=a[i];
		if(sum>m) break;
		ans=max(ans,i+2*((m-sum)/mn));
	}
	cout<<ans<<"\n";
	return 0;
}
