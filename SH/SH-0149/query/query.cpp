//think TWICE, code ONCE
#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define sz(x) (int)(x.size())

ll n,a[50008],sum[50008],q,_[50008];

void solve(){
	cin>>n;
	up(1,n,i)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;while(q--){
		ll L,R;cin>>L>>R;
		unsigned ll ans=0;
		up(1,n,i)_[i]=-9e18;
		up(1,n,l){
			up(l+L-1,min(n,l+R-1),r){
				if(L<=r-l+1&&r-l+1<=R){
					ll s=sum[r]-sum[l-1];
					up(l,r,i)_[i]=max(_[i],s);
				}
			}
		}
		for(unsigned long long i=1;i<=n;++i){
			//cout<<_[i]<<' ';
			ans=ans xor i*(_[i]);
		}
		cout<<ans<<'\n';
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int tc=1;while(tc--){
		solve();
	}
}
//g++ a.cpp -o a -std=c++14 -Wall -Wextra -Wconversion -Wshadow

