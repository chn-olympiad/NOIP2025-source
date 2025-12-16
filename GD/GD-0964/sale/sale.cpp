#include<bits/stdc++.h>
using namespace std;
#define int long long
#define psb push_back
const int N=2e6+10,p=998244353;
int C,T,n,m,ans,a[N],f[N],inv[N],pw[N];
void init(){
	pw[0]=f[0]=inv[0]=inv[1]=1;
	for(int i=2;i<N;++i) inv[i]=inv[p%i]*(p-p/i)%p;
	for(int i=1;i<N;++i) f[i]=f[i-1]*i%p,pw[i]=pw[i-1]*2%p,inv[i]=inv[i-1]*inv[i]%p;
}
int c(int n,int m){
	if(m<0||m>n) return 0;
	return f[n]*inv[m]%p*inv[n-m]%p;
}
int cal(int x){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r+1)>>1;
		if(a[mid]>=x) l=mid;
		else r=mid-1;
	}
	return l;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>C>>T;
	init();
	while(T--){
		cin>>n>>m; ans=pw[n];
		for(int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
		for(int i=1,b=1,k;i<=n;++i){
			while(b<i&&a[b]>=a[i]*2) ++b;
			k=cal(a[b]-a[i]);
			for(int j=b;a[j]>a[i];++j){
				while(k<n&&a[k+1]>=a[j]-a[i]) ++k;
				ans-=c(i-2,m-j-1)*pw[n-k]%p;
			}
		}
		cout<<(ans%p+p)%p<<'\n';
	}
	return 0;
} 
