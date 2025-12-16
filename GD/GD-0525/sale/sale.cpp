#include<iostream>
#include<algorithm>
#include<cstdio> 
using namespace std;
const int maxn=5055;
const long long mod=998244353;
inline long long read(){
	long long a=0;
	char ch=getchar();
	while(ch<'0'||'9'<ch) ch=getchar();
	while('0'<=ch&&ch<='9'){
		a=(a<<1)+(a<<3)+(ch^48);
		ch=getchar();
	}
	return a;
}
long long n,m;
long long a[maxn],w[maxn];
long long dp[maxn][3],f[maxn];
long long ce,maya,maa,ma,minn;
bool cmp(int x,int y){
	return x>=y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	f[0]=1;
	for(int i=1;i<=5005;i++) f[i]=(f[i-1]*2ll)%mod;
	int c=read(),t=read();
	while(t--){
		n=read();m=read();
		ma=0;minn=1e9+7;
		for(int i=1;i<=n;i++){
			a[i]=read();
			ma=max(ma,a[i]);
			minn=min(minn,a[i]);
		}
		if(m==1||ma==minn){
			printf("%lld",f[n]);
			continue;
		}
		sort(a+1,a+n+1,cmp);
		ma=0;minn=1e9+7;
		ce=maya=maa=0;
		for(int i=1;i<=n;i++){
			if(ce<a[i]){ce=a[i];if(ce>maya){swap(maya,ce);if(maya>maa)swap(maya,maa);}}
			if(i<=2){
				ma=max(ma,a[i]);
				minn=min(minn,a[i]);
				dp[i][1]=f[i-1];
				dp[i][2]=f[i-1];
				continue;
			}
			if(a[i]<minn){
				dp[i][1]=dp[i-1][1]+dp[i-1][2];
				dp[i][2]=dp[i-1][1]+dp[i-1][2];
			}
			else if(a[i]>ma){
				dp[i][1]=dp[i-1][1]+dp[i-1][2];
				dp[i][2]=dp[i-1][1]+dp[i-1][2];
			}
			ma=max(ma,a[i]);
			minn=min(minn,a[i]);
		}
		printf("%lld\n",dp[n][1]+dp[n][2]);
	}
	return 0;
}
