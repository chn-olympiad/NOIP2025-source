#include<bits/stdc++.h>
using namespace std;
#define ll unsigned long long
const int N=5e4+5;
long long a[N];
long long sum[N];
long long maxn[N];
const ll mod=pow(2,64);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	int q;cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		for(int i=1;i<=n;i++) maxn[i]=-1e18;
		for(int i=1;i<=n;i++){
			for(int len=L;len<=R;len++){
				for(int l=1;l<=i;l++){
					int r=l+len-1;
					if(r<i) continue;
					maxn[i]=max(maxn[i],sum[r]-sum[l-1]);
				}
			}
		}
		ll ans=0;
	//	for(int i=1;i<=n;i++) cout<<maxn[i]<<endl;
		for(ll i=1;i<=n;i++){
			ans^=((i*maxn[i])%mod);
		}
		cout<<ans<<endl;
	}
	return 0;
}
