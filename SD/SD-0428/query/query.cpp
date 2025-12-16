#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

constexpr int N=1e5+100;

__int128 MOD;

int n,q;

int a[N],sum[N],maxn[N];

inline __int128 qpow(__int128 a,__int128 b){
	__int128 res=1;
	while(b){
		if(b&1){
			res=(res*a);
		}
		a=(a*a);
		b>>=1;
	}
	return res;
}

inline void solve(){
	MOD=qpow(2,64);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		if(l==r){
			for(int j=1;j<=n;j++){
				maxn[j]=-INT_MAX;
			}
			for(int j=1;j<=n;j++){
				for(int k=max(1,j-l+1);k<=j;k++){
					int rr=k+l-1;
					maxn[j]=max(maxn[j],sum[rr]-sum[k-1]);
				}
			}
			ull ans=0;
			for(int j=1;j<=n;j++){
				ans=ans^((1ull*j*maxn[j])%MOD);
			}
			cerr<<ans<<'\n';
			continue;
		}
		for(int j=1;j<=n;j++){
			maxn[j]=-INT_MAX;
		}
		for(int j=1;j<=n;j++){
			for(int len=l;len<=r;len++){
				for(int k=max(1,j-len+1);k<=j;k++){
					int rr=k+len-1;
//					cout<<k<<' '<<r<<'\n';
					maxn[j]=max(maxn[j],sum[rr]-sum[k-1]);
				}
			} 
		}
		ull ans=0;
		for(int j=1;j<=n;j++){
//			cerr<<maxn[j]<<' ';
			ans=ans^((1ull*j*maxn[j])%MOD);
		}
//		cerr<<'\n';
		cout<<ans<<'\n';
	}
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(NULL),cout.tie(NULL);
	int T=1;
//	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}

