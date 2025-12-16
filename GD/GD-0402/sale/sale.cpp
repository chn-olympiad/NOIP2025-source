#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL MOD=998244353;
const int N=5e3+5;
int n,m,a[N];
LL pw2[N],suf[N];
LL inv[N],fac[N],facinv[N];
void init(){
	pw2[0]=1;
	for(int i=1;i<=N-5;i++)
		pw2[i]=pw2[i-1]*2%MOD;
	inv[0]=inv[1]=1,
	fac[0]=fac[1]=1,
	facinv[0]=facinv[1]=1;
	for(int i=2;i<=N-5;i++){
		inv[i]=(MOD-MOD/i)*inv[MOD%i]%MOD;
		fac[i]=fac[i-1]*i%MOD;
		facinv[i]=facinv[i-1]*inv[i]%MOD;
	}
}
inline LL C(int x,int y){return fac[x]*facinv[x-y]%MOD*facinv[y]%MOD;}
inline int FiND(int x){
	int l=1,r=n+1,res=n+2;
	while(l<=r){
		int mid=(l+r)>>1;
		if(a[mid]<x)res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
inline LL get(int sum,int Len){
	if(sum<0)return 0;
	if(!Len&&!sum)return 1;
	int cnt2=sum-Len;
	if(cnt2<0||cnt2>Len)return 0;
	return C(Len,cnt2);
}

int V[N],rk[N];
LL f[N*2];
inline bool cmp(int x,int y){
	if(a[x]*V[y]!=a[y]*V[x])return a[x]*V[y]>a[y]*V[x];
	else if(a[x]!=a[y])return a[x]>a[y];
	return x<y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	init();
	int Cn,Tn;cin>>Cn>>Tn;
	if(Cn<=3){
		while(Tn--){
			cin>>n>>m;
			LL ans=0;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			for(int S=0;S<(1<<n);S++){
				int dtm=m;
				for(int i=1;i<=n;i++)
					V[i]=((S>>(i-1))&1)+1,rk[i]=i;
				for(int i=0;i<=m;i++)f[i]=0;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=V[i];j--)
						f[j]=max(f[j],f[j-V[i]]+a[i]);
				}
				sort(rk+1,rk+1+n,cmp);
				LL myans=0;
				for(int i=1;i<=n;i++)
					if(dtm>=V[rk[i]])dtm-=V[rk[i]],myans+=a[rk[i]];
				ans+=(f[m]==myans);
			}
			cout<<ans<<'\n';
		}
	}
	else {
		while(Tn--){
			cin>>n>>m;suf[n+2]=0;suf[n+1]=1;
			LL ans=0;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			a[n+1]=a[n+2]=0;
			if(m==1){cout<<pw2[n]<<'\n';continue;}
			sort(a+1,a+1+n,greater<int>());
			for(int i=n;i>=1;i--)
				suf[i]=(suf[i+1]+pw2[n-i])%MOD;
			for(int y=2;y<=n;y++){
				for(int x=1;x<y;x++){
					if(!(a[y]<a[x]&&a[x]<2*a[y]))continue;
					LL ch1=0,ch2=suf[FiND(a[x]-a[y])];
					for(int k=0;k<=y-x-1;k++){
						(ch1+=get(m-2-k,x-1)*C(y-x-1,k)%MOD)%=MOD;
					}
					(ans+=ch1*ch2%MOD)%=MOD;
				}
			}
			cout<<(pw2[n]-ans+MOD)%MOD<<'\n';
		}
	}
	return 0;
}
