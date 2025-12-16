#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	char c=getchar();int x=0;bool f=0;
	while(c>'9'||c<'0'){
		if(c=='-')f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	if(f)return -x;
	return x;
}
const int mod=998244353;
int c,T,n,m,a[5005],pw[50005];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	pw[0]=1;
	for(int i=1;i<=50000;i++)pw[i]=pw[i-1]*2%mod;
	while(T--){
		n=read(),m=read();
		bool f=1;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=2;i<=n;i++)if(a[i]!=a[1])f=0;
		if(f){
			cout<<pw[n];
			puts("");
			continue;
		}
		int ans;
		if(m==2*n-1){
			ans=pw[n];
		}
		else if(m==2){
			ans=0;
			sort(a+1,a+n+1,greater<int>());
			int w=1;
			while(w<n&&2*a[w+1]>a[1])w++;
			ans=(ans+pw[n-w])%mod;
			for(int i=1;i<=n;i++){
				if(a[i]*2<=a[1])break;
				int s=0;
				if(a[i]==a[1])s=(s+1)%mod;
				for(int j=i+1;j<=n;j++){
					if(a[j]+a[i]<a[1])break;
					s=(s+pw[n-j])%mod;
				}
				ans=(ans+s)%mod;
			}
		}
		else if(m==2*n-2){
			ans=pw[n];
			if(a[n]!=a[n-1]&&a[n]*2>a[n-1])ans=(ans-1+mod)%mod;
		}
		else ans=pw[n];
		printf("%lld\n",ans);
	}
	return 0;
}
