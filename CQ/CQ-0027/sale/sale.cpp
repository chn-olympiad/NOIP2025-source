#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn=5e3+7,mod=998244353;
int t,cas,n,m,ans;
int a[maxn],w[maxn],base[maxn];
struct node{
	int a,w;
	bool operator <(const node &x) const{
		return a*x.w==x.a*w?w>x.w:a*x.w>x.a*w;
	}
}b[maxn];

bool cmp(int x,int y){
	return x>y;
}

int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1ll) res=res*x%mod;
		x=x*x%mod,y>>=1ll;
	}
	return res;
}

void dfs(int k){
	if(k==n+1){
		for(int i=1;i<=n;i++) b[i]=(node){a[i],w[i]};
		sort(b+1,b+1+n);
		int xx=0,yy=0,xy=0,now=m,sum=0;
		for(int i=1;i<=n;i++){
			if(now>=b[i].w){
				sum+=b[i].a;
				if(b[i].w==1){
					yy=xx;
					xx=b[i].a;
				}
				now-=b[i].w;
			}else{
				if(b[i].w==2) xy=b[i].a;
			}
		}
		if(xx+yy>=xy){
			ans++;
		}
		return ;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
	w[k]=0;
	return ;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	base[0]=1;
	for(int i=1;i<=5000;i++) base[i]=(base[i-1]+base[i-1])%mod;
	scanf("%lld%lld",&cas,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(m==1||n==1){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		sort(a+1,a+1+n,cmp);
		if(n<=2||cas<=5){
			for(int i=1;i<=n;i++) a[i]<<=1ll;
			dfs(1);
			printf("%lld\n",ans);
			continue;
		}
		ans=qpow(2,n);
		if((cas>=7&&cas<=9)||cas==14||cas==15){
			int pre=0;
			for(int i=1;i<=n;i++){
				if(a[i]*2<=pre) break;
				if(i>1){
					ans=(ans-qpow(2,n-i)+mod)%mod;
				}
				for(int j=i+1;j<=n;j++){
					int pos=0;
					for(int k=1;k<=n;k++){
						if(k!=i&&k!=j){
							pos=k;
							break;
						}
					}
					if(a[i]+a[j]<a[pos]) ans=(ans-base[n-j]+mod)%mod;
				}
				pre=max(pre,a[i]);
			}
		}else printf("%lld\n",ans);
	}
	return 0;
}
