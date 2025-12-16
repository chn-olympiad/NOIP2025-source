#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int dbw,T,n,m,frac[500005],inv[500005],p2[500005],a[500005],lst,lsc,ans,num,bj,maxx,maxf;
inline int C(int n,int m){
	return ((frac[n]*inv[m])%mod)*inv[n-m]%mod;
}
void solve(){
	a[0]=0x3f3f3f3f3f3f3f;
	cin>>n>>m;
	num=-1,bj=0,maxx=maxf=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		if(num==-1) num=a[i];
		else if(num!=a[i]) bj=1;
		if(a[i]>maxx) maxx=a[i],maxf=1;
		else if(a[i]==maxx) maxf++;
	}
	if(!bj){
		cout<<p2[n]<<"\n";
		return ;
	}else if(m==2){
		ans=p2[n]-n+maxf;
		cout<<ans<<"\n";
		return ;
	}
	sort(a+1,a+n+1,greater<int>());
	lst=0,lsc=0;
	ans=p2[n];
//	for(int i=2;i<=n;i++){
//		while(lst<i&&a[lst]>=a[i]*2) lst++;
//		int cnt=lst;
//		if(a[i-1]!=a[i]) lsc=i;
//		for(int j=i+1;j<=n+1;j++){
//			while(cnt<i&&a[cnt]>a[i]+a[j]) cnt++;
////			cout<<i<<" "<<j<<" "<<lst<<" "<<cnt<<"\n";
//			if(cnt==lst) continue;
//			int now=m-cnt;
//			if(now<0) break;
//			int ca=C(i-2-(i-lsc),now);
//			ans-=ca*p2[max(0ll,n-j)]%mod*(cnt-lst)%mod;
//			ans+=mod;
//			ans%=mod;
////			cout<<i<<" "<<j<<" "<<cnt<<" "<<ca<<" "<<now<<" "<<ans<<"\n";
//		}
//	}
//	for(int i=1;i<=n;i++) a[i]=0;
	cout<<ans<<"\n";
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>dbw>>T;
	frac[0]=frac[1]=inv[0]=inv[1]=p2[0]=1,p2[1]=2;
	for(int i=2;i<=60000;i++) {
		frac[i]=(frac[i-1]*i)%mod;
		p2[i]=(p2[i-1]<<1)%mod;
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	}
	for(int i=1;i<=60000;i++) inv[i]=(inv[i-1]*inv[i])%mod;
	while(T--) solve();
	return 0;
} 

//±§Ç¸¡£ 
