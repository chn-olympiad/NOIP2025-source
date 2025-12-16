#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
int c,t,n,m,a[N],L[N],R[N],V,ans,pw[N],inv[N],jc[N];
bool cmp(int x,int y){
	return x>y;
}
int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1){
		if(y&1)res=1ll*res*x%mod;
		x=1ll*x*x%mod;
	}
	return res;
}
int C(int n,int m){
	if(m>n)return 0;
	if(m==0)return 1;
	return 1ll*jc[n]*inv[m]%mod*inv[n-m]%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m),V=qpow(2,n),ans=0;
		pw[0]=jc[0]=1;
		for(int i=1;i<=n;i++)pw[i]=1ll*2*pw[i-1]%mod,jc[i]=1ll*i*jc[i-1]%mod;
		inv[n]=qpow(jc[n],mod-2);
		inv[0]=1;
		for(int i=n-1;i>=1;i--)inv[i]=1ll*(i+1)*inv[i+1]%mod;
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		if(m==1){
			printf("%d\n",qpow(2,n));
			continue; 
		}
		sort(a+1,a+n+1,cmp);
		int l=1,r=1;
		for(int i=1;i<=n;i++){
			while(a[l]>=2*a[i])l++;
			while(2*a[r+1]>a[i]&&r<n)r++;
			L[i]=l,R[i]=r;
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;2*a[j]>a[i]&&j<=n;j++){
				int l=L[j],r=R[i];
				int k=j+1;
				while(a[k]+a[j]>=a[i]&&k<=n)k++;
				int t1=m-2-(i-1),t2=l-1+j-i-1;
				if(t1<0)continue;
				int res=1ll*C(t2,t1)*pw[n-k+1]%mod;
				ans=(ans+res)%mod;
			}
		}
		ans=(V-ans+mod)%mod;
		printf("%d\n",ans);
	}
	return 0;
}
