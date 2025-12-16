#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define SZ(x) (int)(x).size()
#define ALL(x) (x).begin(),(x).end()
using namespace std;
const int N=1e5+5;
int n,m,a[N],b[N],mn=1e18,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	for(int i=0,s=0;i<=n;i++)
		s+=a[i],ans=max(ans,i+(m-s)/mn*2);
	cout<<ans<<'\n';
	return 0;
}
// !noip@Nov29,2025:dream
// 8:44