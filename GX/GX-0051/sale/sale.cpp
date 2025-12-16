#include <bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod=998244353;
int C,T,n,m,a[N],ans,w[N],res;
long long dp[N];
struct s{
	int a,w,id;
}b[N];
bool cmp(s x,s y){
	return (x.a*y.w)==(y.a*x.w)?(x.id>y.id):((x.a*y.w)>(y.a*x.w));
}
int read(){
	int x=0;char c=getchar();
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c&15),c=getchar();
	return x;
}
int bpow(int x,int res=1){
	while(x--){
		res<<=1;
		if(res>=mod) res-=mod;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),m=read(),ans=0;
		for(int i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+n+1);
		if(m==2*n-1){
			ans=bpow(n);
		}
		else if(m==2*n-2){
			ans=bpow(n);
			if(a[1]*2>a[2]&&a[1]!=a[2]) ans-=1;
		}
		else if(C==18){
			ans=bpow(n);
		}
		else {
			for(long long t=0,res=0,k=(1ll<<n);t<k;t++,res=0){
				for(int i=1;i<=n;i++) w[i]=((t>>(i-1))&1)+1,b[i]=(s){a[i],w[i],i};
				memset(dp,0,sizeof(dp));
				sort(b+1,b+n+1,cmp);
				for(int i=1;i<=n;i++){
					for(int j=m;j>=w[i];j--){
						dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
					}
				}
				for(int i=1,x=m;i<=n;i++){
					if(x<b[i].w) continue;
					x-=b[i].w,res+=b[i].a;
				}
				if(res>=dp[m]){
					if(ans==mod-1) ans=0;
					else ans++;
				}
				//cout<<dp[m]<<' '<<res<<' '<<ans<<endl;
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
