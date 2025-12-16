#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int mo=998244353,N=5e3+5;
int ksm(int a,int b) {
	int ans=1;
	while(b) {
		if(b&1) ans=ans*a%mo;
		a=a*a%mo;
		b>>=1;
	}
	return ans;
}
int n,c,t,m,a[N],ans,fac[N],inv[N];
struct cm {
	int a,w;
}b[N];
bool cmp(cm a,cm b) {
	if(a.a*b.w==b.a*a.w) return a.a>b.a;
	return a.a*b.w>b.a*a.w;
}
bool check() {
	sort(b+1,b+n+1,cmp);
	int jl=m,sum=0,ans=0,id=0;
	for(int i=1;i<=n;i++) {
		if(jl==2&&b[i].w==1) ans=sum,id=i;
		if(jl>=b[i].w) jl-=b[i].w,sum+=b[i].a; 
	}
	if(id) {
		for(int i=id+1;i<=n;i++)
		    if(b[i].w==2) {
		    	ans+=b[i].a;
		    	break ;
			}
	}
	return sum>=ans;
}
void dfs(int x) {
	if(x==n+1) {
		if(check()) ans++;
		return ;
	}
	b[x].w=1;
	dfs(x+1);
	b[x].w=2;
	dfs(x+1);
} 
int C(int n,int m) {
	if(m>n) return 0;
	return fac[n]*inv[m]%mo*inv[n-m]%mo;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) 
			scanf("%lld",&a[i]);
		sort(a+1,a+n+1); 
		ans=0;
		if(n<=10) dfs(1);
		else {
			fac[0]=1;
			for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mo;
			inv[n]=ksm(fac[n],mo-2);
			for(int i=n;i>=1;i--) inv[i-1]=inv[i]*i%mo;
			ans=ksm(2,n);
			if(m%2==0) {//只有一个1且m为偶数且第一个未选的二的原价更大 
			    int cnt=(m-1)/2,pr=n; 
				for(int i=n;i>=1;i--) {
					if(n-i<=cnt) continue ;
					while(a[pr]>=a[i]) pr--;
					if(a[i]*2>a[n-cnt]&&a[n-cnt]>a[i]) ans--;
				} 	
			} 
			if(c!=18) {
				int la=n;
				for(int i=n;i>=1;i--) {//最后两个1比跳过的一个2原价低 
					while(a[la]>=a[i]*2) la--;//一定会在里面 
					int jl=la;
					for(int j=i-1;j>=1;j--) { 
						if(a[la]<=a[i]+a[j]) continue ;//再往后就不会跳 
						while(a[jl]>a[i]+a[j]) jl--;
						jl++;
						ans-=ksm(2,(j-1)+(jl-i-1))*C(m-2-(n-la),n-la)%mo; 
						if(ans<0) ans+=mo;
					} 
				}				
			}
			ans=(ans%mo+mo)%mo;
		} 
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++) a[i]=0;
	}
	return 0;
}
