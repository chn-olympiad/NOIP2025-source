#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
ll a[50005],ans=0,pre[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll mod=1;
	for(int i=1;i<=32;i++) mod*=2;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin >> q;
	sort(a+1,a+1+n);
	for(int i=1;i<=q;i++){
		ll l,r;
		cin >> l >> r;
		ans=(pre[n]+mod-pre[n-l]+mod)%mod;
		cout << ans << endl;
	}
	return 0;
}
