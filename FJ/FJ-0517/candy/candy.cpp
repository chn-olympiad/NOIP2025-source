#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int a[100005];
void solve(){
	int n,m;
	cin>>n>>m;
	int mn=1e10;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		int x;
		cin>>x;
		mn=min(mn,x+a[i]);
	}
	sort(a+1,a+1+n);
	int ans=0;
	for(int i=0;i<=n;i++){
		a[i]+=a[i-1];
		if(a[i]>m)break;
		ans=max(ans,i+2*(m-a[i])/mn);
	}
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	int t=1;
//	cin>>t;
	while(t--)solve();
	return 0;
}
// Chtholly Nota Seniorious
