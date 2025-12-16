#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5,mod=998244353;
int cid,T,n,m,fac[N],ifac[N],w[N];
inline int C(int n,int m){
	if(n<m||m<0) return 0;
	return 1ll*fac[n]*ifac[n-m]%mod*ifac[m]%mod;
}
struct node{
	int x,i;
}a[N];
inline bool cmp(node x,node y){return x.x==y.x?x.i<y.i:x.x>y.x;}
inline int Inv(int x){
	int ans=1;
	for(int y=mod-2;y;y>>=1,x=1ll*x*x%mod) if(y&1) ans=1ll*ans*x%mod;
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	for(int i=fac[0]=1;i<N;++i) fac[i]=1ll*fac[i-1]*i%mod;
	ifac[N-1]=Inv(fac[N-1]);
	for(int i=N-2;~i;--i) ifac[i]=1ll*ifac[i+1]*(i+1)%mod;
	for(int i=w[0]=1;i<N;++i) w[i]=w[i-1]*2%mod;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i].x,a[i].i=i;
		sort(a+1,a+n+1,cmp);
		int ans=0;
		for(int i=1;i<=n;++i){
			for(int j=i+1,k=n;j<=n;++j)if(a[j].x<a[i].x){
				if(a[j].x*2<=a[i].x) break;
				k=max(k,j);
				while(k>j&&a[j].x+a[k].x<a[i].x) --k;
				(ans+=1ll*w[n-k]*C(j-2,m-2-(i-1))%mod)%=mod;
			}
		}
		cout<<(w[n]-ans+mod)%mod<<'\n';
	}
	return 0;
}

