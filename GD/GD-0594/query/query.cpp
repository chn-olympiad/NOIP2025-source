#include<bits/stdc++.h>
#define ll long long
#define maxn 50005
using namespace std;
ll sum[maxn],a[maxn],n;
ll sumlr(ll l,ll r) {
	return sum[r]-sum[l-1];
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1; i<=n; i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	ll q;
	cin>>q;
	while(q--) {
		ll L,R;
		cin>>L>>R;
		vector<ll> kk(n+5,-0x3f3f3f3f);
		for(ll l=1; l<=n; l++) {
			ll r=l+L-1;
			while(L<=r-l+1&&r-l+1<=R&&r<=n) {
				for(ll i=l;i<=r;i++){
					kk[i]=max(kk[i],sumlr(l,r));
				}
				r++;
			}
		}
		unsigned long long res=0;
		for(unsigned long long i=1ULL;i<=n;i++){
			res=(res^((i*(unsigned long long)kk[i])));
		}
		string s;
		do{
			char c='0'+int(res%10);
			s=c+s;
			res/=10ULL; 
		}while(res);
		cout<<s<<"\n";
	}
	return 0;
}
