#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m;
struct data{
	int a,id;
	bool operator > (const data &x)const{
		if(a!=x.a)return a>x.a;
		return id<x.id;
	}
	bool operator < (const data &x)const{
		if(a!=x.a)return a<x.a;
		return id>x.id;
	}
}s[200010];
bool cmp(data ma,data mi){
	if(ma.a!=mi.a)return ma.a<mi.a;
	else return ma.id>mi.id;
}
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res*=x,res%=mod;
		x*=x,x%=mod;
		y>>=1;
	}
	return res;
}
int lfind(int l,int r,data x){
	int mid=0,res=0;
	while(l+1<r){
		mid=(l+r)>>1;
		if(s[mid]>x)r=mid,res=mid;
		else l=mid;
	}
	while(res&&s[res]>x)res--;
	return res;
}
int a[200010],w[200010],x[200010],fac[200010],inv[200010],pw2[200010];
int C(int n,int m){
	int res=fac[n];
	res*=inv[m],res%=mod;
	res*=inv[n-m],res%=mod;
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1,pw2[0]=1;
	for(int i=1;i<=200000;i++)
		fac[i]=fac[i-1]*i%mod,pw2[i]=pw2[i-1]*2%mod;
	inv[200000]=qpow(fac[200000],mod-2);
	for(int i=199999;i>=0;i--)
		inv[i]=inv[i+1]*(i+1)%mod;
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i].id=i,s[i].a=a[i];
		}
		int ans=qpow(2,n),sum=0;
		sort(s+1,s+n+1,cmp);
		for(int i=1;i<=n;i++){
			x[i]=lfind(1,i-1,(data){s[i].a/2,s[i].id});
//			printf("%d %d\n",s[i].a,x[i]);
		}
		for(int i=1;i<=n;i++){
			if(s[i].a==s[1].a)continue;
			for(int j=i-x[i];j>=2;j--){//j -> prev sum 
				if(m-j<(n-i)||m-j>(n-i)*2)continue;
				int pre1=j-1,suf1=n-i-(m-j-(n-i));
//				printf("%d %d %d\n",i,pre1,suf1);
				sum+=C(i-x[i]-1,pre1)*C(n-i,suf1)%mod,sum%=mod;
			}
		}
		printf("%lld\n",(ans+mod-sum)%mod);
	}
	return 0;
}
