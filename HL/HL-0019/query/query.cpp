#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e4+5,mod=(1<<30);
int n,a[N],s[N],q,len,_;
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int ans=0;
		cin>>len>>_;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=n;l++){
				if(l+len-1>=i){
					//[l,l+len-1]
					ans^=(i%mod*(s[l+len-1]-s[l-1]+mod)%mod)%mod;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

