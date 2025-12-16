#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,m,a[N],mn,ans;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy7.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mn=3e9;
	for(int i=1;i<=n;i++) {
		int x,y;
		cin>>x>>y;
		a[i]=x,mn=min(mn,x+y);
	}
	sort(a+1,a+1+n);
	int sum=0;
	for(int i=0;i<=n;i++) {
		sum+=a[i];
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<"\n";
}
