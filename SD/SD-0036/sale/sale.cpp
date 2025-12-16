#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#define ll long long
using namespace std;
const int Mod=998244353;
int CC,T;
int n,m;
int a[5005];
bool cmp(int x,int y){
	return x>y;
}
int fac[5005],inv[5005];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1ll*res*x%Mod;
		x=1ll*x*x%Mod;
		y>>=1;
	}
	return res;
}
int C(int x,int y){
	if(x<y) return 0;
	return 1ll*fac[x]*inv[y]%Mod*inv[x-y]%Mod;
}
int fz[5005];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>CC>>T;
//	T=12;
	fac[0]=1;
	for(int i=1;i<=5000;i++) fac[i]=1ll*fac[i-1]*i%Mod;
	inv[5000]=ksm(fac[5000],Mod-2);
	for(int i=4999;i>=0;i--) inv[i]=1ll*inv[i+1]*(i+1)%Mod;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==1){
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		if(m==2*n-1){
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		sort(a+1,a+n+1,cmp);
		fz[n+1]=0;
		fz[n]=1;
		for(int i=n;i>=1;i--) fz[i]=(fz[i+1]+ksm(2,n-i))%Mod;
		int ans=0;
		int r=1;
		for(int i=1;i<=n;i++){
			int tmp=0;
			while(r<n&&2*a[r+1]>a[i]) r++;
			for(int j=max(0,m-r);j*2<=m-2&&j<i&&j<=m-i-1;j++){
				if(m-1-j>=r) continue;
				if(m-1-j<i) continue;
//				(j>=m-r&&j<=m-i-1)
				int e=n+1;
				for(int k=j+m-2-2*j+2;k<=r;k++){
					while(e>r+1&&a[k]+a[e-1]<a[i]) e--;
					tmp=(1ll*tmp+1ll*C(i-1,j)*C(k-i-1,m-1-j-i)%Mod*fz[e]%Mod)%Mod;
//					for(int e=r+1;e<=n;e++){
//						if(a[k]+a[e]<a[i]) tmp=(tmp+C(i-1,j)*C(k-i-1,j+m-2-2*j+1-i)%Mod*ksm(2,n-e)%Mod)%Mod;
//					}
					if(a[k]<a[i]) tmp=(1ll*tmp+1ll*C(i-1,j)*C(k-i-1,m-1-j-i)%Mod)%Mod;
				}
				//(ksm(2,r-(j+m-2-2*j+1))-1+Mod)
//				tmp=(tmp+C(i-1,j)*C(r-(j+m-2-2*j+1),1)%Mod*ksm(2,n-r)%Mod)%Mod;
			}
//			cout<<tmp<<' ';
//			tmp=tmp*(ksm(2,j-i)-1+Mod)%Mod;
//			tmp=tmp*ksm(2,n-j)%Mod;
			ans=(ans+tmp)%Mod;
		}
		ans=(ksm(2,n)-ans+Mod)%Mod;
		cout<<ans<<'\n';
	}
	return 0;
}
