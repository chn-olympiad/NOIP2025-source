#include<bits/stdc++.h>
#define int long long
//#define fi first
//#define se second
using namespace std;
int a[100005],b[100005];
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,mn=10000000000,ans;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n&&m>=0;i++){
		m-=a[i];
		ans=max(ans,(m/mn)*2+i);
	}
	cout<<ans;
	return 0;
}
