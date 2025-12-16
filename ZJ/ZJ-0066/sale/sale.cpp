#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353,N=5005;
int c,t,n,m,a[N],s[N];
ll pw[N];
int C[N][N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		pw[0]=1;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),pw[i]=pw[i-1]*2%mod;
		for(int i=0;i<=n;i++){
			C[i][0]=1;
			for(int j=1;j<=i;j++){
				C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
			}
		}
		sort(a+1,a+n+1,greater<int>());
		ll ans=0;
		for(int i=1;i<=n;i++){
			int p=n+1;
			for(int j=i+1;j<=n;j++)
				if(a[j]*2<=a[i]){p=j;break;}
			p--;
			int pos=n+1;
			for(int j=i+1;j<=p;j++){
				while(pos-1>p&&a[pos-1]<a[i]-a[j]) pos--;
				//pos~n
				int rem=m-2;
				if(rem<0) continue;
				int c1=i-1,c2=j-i-1;
				ll s=0;
				rem-=c1+c2;
				if(rem+c1<=c1+c2&&rem+c1>=0) s=C[c1+c2][rem+c2];
				(ans+=pw[n-pos+1]*s)%=mod;
			}
		}
		printf("%lld\n",(pw[n]-ans+mod)%mod);
	}
	return 0;
}
