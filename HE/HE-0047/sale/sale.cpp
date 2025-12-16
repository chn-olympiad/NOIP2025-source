#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,cnt,ans,L[10005],R[10005],a[10005],fac[10005],inv[10005],b[10005],sum1[10005],sum2[10005];
struct node{
	int a,id,w;
	bool operator<(const node &x)const{
		if(a!=x.a) return a>x.a;
		else if(w!=x.w) return w>x.w;
		else return id<x.id; 
	}
}h[200005];
int C(int n,int m){
	if(n<0 || m<0 || n<m) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int binpow(int a,int b){
	if(!b) return 1;
	int res=binpow(a,b/2);
	if(b&1) return res*res%mod*a%mod;
	else return res*res%mod;
}
int solve(int l,int r,int idl,int idr,int k){
	int cnt1=0,cnt2=0,cnt3=0,cnt4=0,tmp=0;
	cnt1=sum2[l-1];
	if(R[idl]<l) cnt1--;
	if(R[idr]<l) cnt1--;
	cnt2=sum2[r-1]-sum2[l];
	if(l<R[idl] && R[idl]<r) cnt2--;
	if(l<R[idr] && R[idr]<r) cnt2--;
	cnt3=lower_bound(b+1,b+1+n,k)-b-1;
	if(a[idl]<k) cnt3--;
	if(a[idr]<k) cnt3--;
	cnt4=sum1[l];
	if(L[idl]<l && l<R[idl]) cnt4--;
	if(L[idr]<l && l<R[idr]) cnt4--;
	for(int i=1;i<=n;i++){
		if(i==idl || i==idr) continue;
	}
	return C(cnt1+cnt4,m-2-cnt1-cnt2)*binpow(2,cnt3)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		fac[0]=inv[0]=1;
		for(int i=1;i<=n+n;i++) fac[i]=fac[i-1]*i%mod;
		for(int i=1;i<=n+n;i++) inv[i]=binpow(fac[i],mod-2);
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i],h[++cnt]={2*a[i],i,1},h[++cnt]={a[i],i,2};
		sort(h+1,h+1+cnt);
		sort(b+1,b+1+n);
		for(int i=1;i<=n;i++){
			L[i]=lower_bound(h+1,h+1+cnt,(node){2*a[i],i,1})-h;
			R[i]=lower_bound(h+1,h+1+cnt,(node){a[i],i,2})-h;
			for(int j=L[i]+1;j<R[i];j++) sum1[j]++;
			sum2[R[i]]++;
		}
		for(int i=1;i<=n+n;i++) sum2[i]+=sum2[i-1];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(i==j || L[i]>R[j] || a[j]<=a[i] || a[j]-a[i]>a[i]) continue;
				ans=(ans+solve(L[i],R[j],i,j,a[j]-a[i]))%mod;
				if(i==j || R[i]>L[j] || a[i]<=a[j] || a[i]-a[j]>a[j]) continue;
				ans=(ans+solve(R[i],L[j],i,j,a[i]-a[j]))%mod;
			}
		}
		cout<<(binpow(2,n)-ans+mod)%mod<<'\n';
		for(int i=1;i<=n+n;i++) sum1[i]=sum2[i]=0;
		ans=cnt=0;
	}
	return 0;
}
