#include<bits/stdc++.h>
#define ll long long
#define mod 998244353
#define N 5005
using namespace std;
ll c,T,n,m,a[N],i,j,k,l,ans,qm[N],to[N],pos;
int C[N][N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C[0][0]=1;
	for(i=0;i<=5000;i++){
		for(j=0;j<=5000;j++){
			if(i) C[i][j]+=C[i-1][j];
			if(i&&j) C[i][j]+=C[i-1][j-1];
			if(C[i][j]>=mod) C[i][j]-=mod;
		}
	}
	qm[0]=1;
	for(i=1;i<=5000;i++) qm[i]=qm[i-1]*2%mod;
	scanf("%lld%lld",&c,&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		for(i=1;i<=n;i++){
			to[i]=to[i-1];
			while(to[i]+1<=n&&a[to[i]+1]*2<=a[i]) to[i]++;
		}
		for(i=1;i<=n;i++){
			pos=0;
			for(j=1;j<=n;j++){
				if(i==j) continue;
				if(a[i]*2<=a[j]) continue;
				//one-i,two-j
				while(pos+1<=n&&a[pos+1]<a[j]-a[i]) pos++;
				ll now = 1,num = 0;
				if(j<i) now+=2*(i-j-1);
				if(m-1-now-n+max(j,i)>=0&&m-1-now-n+max(j,i)<=n) num = C[n-i-(i<j)][m-1-now-n+max(j,i)];
				ans = (ans+num*(qm[min(min(i-1,to[j]),pos)]-1+(a[i]<a[j])))%mod;
			}
		}
		ans=(ans%mod+mod)%mod; 
		ans=(qm[n]-ans+mod)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
