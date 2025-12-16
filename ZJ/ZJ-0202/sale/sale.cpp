#include<bits/stdc++.h>
using namespace std;
const long long N=5e3+5,inf=1e9,mod=998244353;
long long n,m,l,r,a[N],b[N],c[N],ans,sum,cnt[N<<1],ny[N<<1],qz[N<<1],nqz[N<<1],s1,s2;
inline long long ksm(long long x,long long y){
	long long res=1;
	while(y){
		if(y&1){
			y--;
			res=res*x%mod;
		}
		else{
			y/=2;
			x=x*x%mod;
		}
	}
	return res%mod;
}
inline long long C(long long x,long long y){
	if(y<0||x<y) return 0;
	return cnt[x]%mod*ny[y]%mod*ny[x-y]%mod;
}
inline long long find(long long x,long long mx){
	long long L=1,R=mx,res=0;
	while(L<=R){
		long long Mid=(L+R)>>1;
		if(a[Mid]<=x) L=Mid+1,res=Mid;
		else R=Mid-1;
	}
	return res;
}
inline void init(){
	cnt[0]=ny[0]=qz[0]=1;
	for(int i=1;i<=10000;i++) cnt[i]=cnt[i-1]*i%mod;
	ny[10000]=ksm(cnt[10000],mod-2)%mod;
	for(int i=9999;i>0;i--) ny[i]=ny[i+1]*(i+1)%mod;
	for(int i=1;i<=10000;i++){
		qz[i]=cnt[i]*qz[i-1]%mod;
		nqz[i]=ny[i]*qz[i-1]%mod;
	}
}
inline void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	l=1,r=n;
	for(int i=1;i<=n;i++){
		long long g=0;
		l=i+1,r=n;
		while(l<=r){
			long long mid=(l+r)>>1;
			if(a[mid]>=a[i]*2){
				g=n-mid+1,r=mid-1;
			}
			else l=mid+1;
		}
		b[i]=g;
	}
	for(int i=1;i<=n;i++){
		long long big=b[i],mid=n-i-b[i],ve;
		long long y=m-2-big,o=0;
		s1=s2=0;
		if(y<0) continue;
		for(int j=0;j<=y&&j<=mid;j++){
			s1=(s1+C(big,y-j));
		}
		for(int j=n-big;j>=i+1;j--){
			ve=find(a[j]-a[i]-1,i);
			sum=0;
			sum=(ksm(2,ve)+mod)%mod;
			sum=sum*s1%mod;
			s1=(s1+mod-C(big,y-o))%mod;
			o++;
			ans=(ans+sum)%mod;
	//		cout<<i<<" "<<mid<<" "<<big<<' '<<ans<<" "<<s1<<'\n';
		}
	}
	cout<<ksm(2,n)%mod-ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	long long opt,T;
	cin>>opt>>T;
	init();
	while(T--) solve();
}
/*
0 1
5 8
141984342 209310020 209310020 351294362 418620040
*/
