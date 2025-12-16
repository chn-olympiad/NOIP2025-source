#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll P=998244353;
const int N=5000;
ll _2[N+5],C[N+5][N+5],f[N+5][N+5];
int c,t,n,m,a[N+5];

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	C[0][0]=1;
	for(int i=1;i<=N;++i){
		C[i][0]=1;
		for(int j=1;j<=i;++j) C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
	}
	_2[0]=1;
	for(int i=1;i<=N;++i) _2[i]=_2[i-1]*2%P;
	
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
		ll ans=0;
		for(int x=2;x<=n;++x){
			for(int z=x-1;z>=1&&a[z]<a[x]*2;--z) if(a[z]>a[x]){
				int l=x,r=n+1;
				while(l+1<r){
					int mid=(l+r)>>1;
					if(a[x]+a[mid]<a[z]) r=mid;
					else l=mid;
				}
				int y=r;
				ll s=0;
				// cout<<z<<','<<x<<' '<<y<<'/'<<'\n';
				for(int p=max({m-x,0});p<m-z;++p){
					(s+=C[x-z-1][m-z-p-1]%P*C[z-1][p])%=P;
				}
				(ans+=s%P*_2[n+1-y])%=P;
			}
		}
		cout<<(_2[n]+P-ans)%P<<'\n';
	}
}
