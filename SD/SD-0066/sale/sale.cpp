#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 lll;
bool __(char ch){return ch>='0'&&ch<='9';}
template<typename T> inline void read(T &x){
	x=0;int sgn=0;char ch=getchar();
	while(!__(ch)&&ch!=EOF)sgn|=(ch=='-'),ch=getchar();
	while(__(ch))x=x*10+(ch^48),ch=getchar();
	if(sgn==1)x=-x;
}
const int N=1000+5;
const int mod=998244353;
ll n,m,a[N];
ll ksm(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
ll fac[N],inv_fac[N],a1[N];
ll C(ll n,ll m){
	if(n<m||m<0||n<0)return 0;
	return fac[n]*inv_fac[m]%mod*inv_fac[n-m]%mod;
}
int f[N][N];
void solve(){
	read(n);read(m);
	for(int i=1;i<=n;i++)read(a[i]);
	fac[0]=1;
	for(int i=1;i<=m+1;i++)fac[i]=fac[i-1]*i%mod;
	inv_fac[m+1]=ksm(fac[m+1],mod-2);
	for(int i=m;i>=0;i--)inv_fac[i]=inv_fac[i+1]*(i+1)%mod;
	sort(a+1,a+n+1);
	ll ans=ksm(2,n); 
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			int cnt=0,cnt1=0,cnt2=0;
			int ck=0;
			for(int k=i+1;k<=n;k++){
				if(k==j)continue;
				else if(i<=k&&k<=j){
					if(a[k]>=2*a[i]&&a[k]<2*a[j]){
						ck=-1;break;
					}
				}
				else if(a[k]>=2*a[i]&&a[k]<=a[i]+a[j]){
					cnt++;
				}
				else if(a[k]>a[i]+a[j]&&a[k]<2*a[j]){
					cnt1++;
				}
				else{
					cnt2++;
				}
			}
			if(ck==-1)continue;
			ans-=(C(cnt2+cnt1,m-cnt1-cnt2-cnt)-C(cnt2,m-cnt1-cnt2-cnt)+mod)%mod*ksm(2,i-1)%mod;
			ans=(ans+mod)%mod;
		}
	}
	int cnt=0;
	for(int i=1;i<=n;i++){
		cnt=0;int cnt1=0;
		for(int j=i+1;j<=n;j++){
			if(a[j]<2*a[i])cnt++;
			else cnt1++;
		}
		for(int j=0;j<=m;j++){
			for(int k=1;k<=n;k++){
				f[k][j]=0;
			}
		}
		f[i][0]=1;
		for(int j=i+1;j<=n;j++){
			if(a[j]>=2*a[i]){
				f[j-1][cnt]=0;
				break;
			}
			f[j][0]=1;
			for(int k=1;k<=m;k++){
				(f[j][k]=f[j-1][k-1]+f[j-1][k])%=mod;
			}
		}
		for(int j=i+1;j<=n;j++){
			if(a[j]<2*a[i])continue;
			f[j][1]=f[j-1][0];
			for(int k=2;k<=m;k++){
				(f[j][k]=f[j-1][k-1]+f[j-1][k-2])%=mod;
			}
		}
		for(int j=0;j<m;j++){
			if(j%2==m%2){
				ans-=f[n][j];
				ans=(ans+mod)%mod;
			}
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;read(c),read(T);
	while(T--)solve(); 
	return 0;
}
/*
5 5
241951671 241951671 251607302 335678433 483903342 
*/
