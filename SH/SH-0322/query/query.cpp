#include<bits/stdc++.h>
#define N 50002
#define LOGN 18
#define INF 1000000000007
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,q,a[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ll l,r;
		ull ans=0;
		cin>>l>>r;
		for(ll i=1;i<=n;++i){
			ll ki=-INF;
			for(ll j=1;j+l-1<=n;++j)
				for(ll k=l;k<=r&&j+k-1<=n;++k)
					if(j<=i&&i<=j+k-1)ki=max(ki,s[j+k-1]-s[j-1]);
//			cout<<"i="<<i<<", ki="<<ki<<", ull(i)*ull(ki)="<<ull(i)*ull(ki)<<'\n';
			ans^=ull(ull(i)*ull(ki));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
