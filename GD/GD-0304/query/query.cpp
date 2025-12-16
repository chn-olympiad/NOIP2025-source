#include <iostream>
#define int long long
constexpr int maxn=50010;
//constexpr unsigned long long mod=9223372036854775808;
using namespace std;
int n, q, pre[maxn], a[maxn], l[maxn], r[maxn], lmax;
unsigned long long ans;
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cout.tie(0);
	cin>>n;
//	cout<<mod<<"\n";
	for (int i=1; i<=n; i++){
		cin>>a[i];
		if (a[i]*i<0) ans=ans^(a[i]*i);
	}
	cin>>q;
	for (int i=1; i<=q; i++){
		cin>>l[i]>>r[i];
		cout<<ans<<"\n";
	}
}
