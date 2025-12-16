#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int fac[100010],infac[100010],mi[100010],a[100010],lst[100010],nxt[100010],suf[1000010];
int qmi(int aa,int bb){
	int res=1;
	while(bb){
		if(bb&1)res=res*aa%mod;
		aa=aa*aa%mod;
		bb>>=1;
	}
	return res;
}
int C(int aa,int bb){
	if(aa<0||bb<0||aa<bb)return 0;
	return fac[aa]*infac[aa-bb]%mod*infac[bb]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=mi[0]=1;
	for(int i=1;i<=100000;i++)fac[i]=fac[i-1]*i%mod,mi[i]=mi[i-1]*2%mod;
	infac[100000]=qmi(fac[100000],mod-2);
	for(int i=99999;i>=0;i--)infac[i]=infac[i+1]*(i+1)%mod; 
	int tes,T;
	cin>>tes>>T;
	while(T--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",a+i);
		if(m==1){
			printf("%lld\n",mi[n]);
			continue;
		}
		sort(a+1,a+n+1,greater<int>()),a[n+1]=0;
		int ans=0;
		for(int i=n;i<m;i++)(ans+=C(n,i-n))%=mod;
		for(int i=1,j=0;i<=n;i++){
			while(j<n&&a[j+1]>=a[i]*2)j++;
			lst[i]=j;
		}
		for(int i=n,j=n+1;i>=1;i--){
			while(j>1&&a[j-1]*2<=a[i])j--;
			nxt[i]=j;
		}
		for(int i=1;i<=n;i++)(ans+=C(i-1,m-lst[i]-1)*mi[n-i])%=mod;
		for(int i=1;i<=n;i++)(ans+=C(nxt[i]-2,m-i-1)*mi[n-nxt[i]+1])%=mod;
		suf[n+1]=1,suf[n+2]=0;
		for(int i=n;i>=1;i--)suf[i]=(suf[i+1]+mi[n-i])%mod;
		for(int i=1;i<=n;i++){
			for(int j=1,k=n+2;j<nxt[i];j++){
				while(k>nxt[i]&&a[k-1]<a[i]-a[j])k--;
				if(j<i){
					int val=C(j-1,m-i-(i-j)+1);
					(ans+=val*(suf[nxt[i]]-suf[k]+mod))%=mod;
				}
				if(j>i){
					int val=C(j-2,m-i-1);
					(ans+=val*(suf[nxt[i]]-suf[k]+mod))%=mod;
				}
			}
			if(i*2==m+1)(ans+=mi[n-nxt[i]+1])%=mod;
		}
		printf("%lld\n",ans);
	}
}
