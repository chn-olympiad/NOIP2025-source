#include <bits/stdc++.h>
using namespace std;

#define int long long

const int mo=998244353,N=5111,LIM=100111;
int jc[LIM],inv[LIM],po[LIM];

inline int ksm(int x,int y){
	int aa=1;
	for (int i=0;(y>>i);++i){
		if (y>>i&1) aa=aa*x%mo;
		x=x*x%mo;
	}
	return aa;
}

inline int invv(int x){return ksm(x,mo-2);}

inline void init(){
	jc[0]=po[0]=1;
	for (int i=1;i<LIM;++i) po[i]=po[i-1]*2%mo;
	for (int i=1;i<LIM;++i) jc[i]=jc[i-1]*i%mo;
	inv[LIM-1]=invv(jc[LIM-1]);
	for (int i=LIM-2;i>=0;--i) inv[i]=inv[i+1]*(i+1)%mo;
}

inline int C(int x,int y){
	if (x<y || y<0) return 0;
	return jc[x]*inv[y]%mo*inv[x-y]%mo;
}

int TC,T,n,m,a[N];

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);

	init();

	cin>>TC>>T;

	while (T--){
		cin>>n>>m;
		int ans=0;
		for (int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+n+1),reverse(a+1,a+n+1);

		// for (int i=1;i<=n;++i) cout<<a[i]<<(i==n?'\n':' ');

		int k1=0,k2=0,k3=0,k4=0;
		for (int i=1;i<=n;++i){
			while (k1<n && a[k1+1]>=2*a[i]) ++k1;
			int c=i+1;
			for (int j=k1+1;j<i;++j) if (a[j]>a[i]){
				k2=i-j-1,k4=j-1-k1;
				while (c<=n && a[c]>=a[j]-a[i]) ++c;
				k3=n-c; // >= -1
				ans=(ans+C(k1+k2+k4,m-k1-k4-2)*po[k3+1])%mo;

				// cout<<j<<' '<<i<<':'<<k1<<' '<<k4<<' '<<k2<<' '<<k3<<':'<<C(k1+k2+k4,m-k1-k4-2)*po[k3+1]<<'\n';
			}
		}
		ans=(po[n]-ans+mo)%mo;
		cout<<(ans%mo+mo)%mo<<'\n';
	}

	return 0;
}