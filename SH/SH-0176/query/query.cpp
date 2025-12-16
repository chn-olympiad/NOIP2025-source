#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MN=50005;
const int INF=0x7f7f7f7f7f;
const int MOD=1e9+7;
int n,a[MN],sssum[MN];
int l,r,q;

#define ull unsigned long long
const ull MMOD=18446744073709551616;
ull ANS;

int sum(int sl,int sr) {
	return sssum[sr]-sssum[sl-1];
}

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%lld",&n);
	for(int i=1;i<=n;++i) {
		scanf("%lld",&a[i]);
		sssum[i]=sssum[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--) {
		scanf("%lld%lld",&l,&r); 
		for(int i=1;i<=n;++i) {
			int ans=-INF;
			for(int k=l;k<=r;++k) {
				int tans=-INF;
				for(int j=max(1ll,i-k+1);j<=min(i,n-k+1);++j) {
					tans=max(sum(j,j+k-1),tans);
				} 
//				cout<<k<<" "<<tans<<endl;
				ans=max(ans,tans);
			}
			ull t=(ull)(MMOD+ans*i);
//			cout<<t<<endl;
			t%=MOD;
			if(i==1) ANS=t;
			else ANS=ANS xor t;
//			cout<<"****  "<<i<<" "<<ans<<endl;
		}
		printf("%lld\n",ANS);
	}
	return 0;
}
