#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5005,M=50005,K=10005,mod=998244353;
int t,q,n,m,a[M],p[M],c[N][N];
inline void solve(){
	cin>>n>>m;
	int res=p[n];
	for(int i=1;i<=n;i++)cin>>a[i];
	if(m==1){
		cout<<p[n]<<'\n';
		return;
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		int L=i,R=i;
		for(int j=i+1;j<=n;j++){
			while(L<=n&&a[L]<=a[i]+a[j])++L;
			while(R<=n&&a[R]<a[j]+a[j])++R; // skip [L,R)
			if(L<=n&&L<R){
				int w=m-j-2-(L-j-1),z=max(0ll,i-1)+max(0ll,n-R+1);
				w-=z;
				if(w<0||z<0||w>z)continue;
				(res+=(mod-c[z][w])%mod)%=mod;
			}
		}
	}
	cout<<res<<'\n';
}
signed main(){
#ifndef XYZ
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++)c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	p[0]=1;
	for(int i=1;i<=50001;i++)p[i]=p[i-1]*2%mod;
	cin>>q>>t;
	while(t--)solve();
	return 0;
}

