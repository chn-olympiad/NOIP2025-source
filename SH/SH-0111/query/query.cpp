#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e4+5;
int n,q,a[MAXN],cnt[MAXN],sum[MAXN];
bitset<64>bs;
multiset<int>s;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;
		unsigned long long ans=0ull;
		bs=0;
		cin>>L>>R;
		for(int k=1;k<=n;k++){
			for(int j=k+L-1;j<=min(n,k+R-1);j++){
				s.insert(sum[k-1]-sum[j]);
			}
			for(int j=max(0ll,k-R-1);j<=k-L-1;j++){
				s.erase(s.find(sum[j]-sum[k-1]));
			}
			cnt[k]=-(*s.begin());
			bs^=k*cnt[k];
		}
		s.clear();
		unsigned long long cal=1ull;
		for(int i=0;i<=63;i++){
			ans+=bs[i]*cal;
			cal*=2ull;
		}
		cout<<ans<<endl;
	}
}
