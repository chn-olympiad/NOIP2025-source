#include <bits/stdc++.h>
using namespace std;
const int N=5010,M=998244353;
int T,n,m,ans,a[N],fac[2*N],inv[2*N],pw[N];
int comb(int sum1,int sum2){
	if(sum1<0||sum2<0||sum1<sum2) return 0;
	return 1ll*fac[sum1]*inv[sum2]%M*inv[sum1-sum2]%M;
}
void work(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	sort(a+1,a+n+1);
//	不全，第一个未选是 /2 
	for(int i=1,j=0;i<=n;i++){		
		while(j+1<=i&&(a[j+1]*2<=a[i])) j++;
		// 钱=0
		for(int k=0;k<=i-j-1;k++)
			(ans+=1ll*comb(i-j-1,k)*comb(n-i,(m-k)-(n-i))%M*pw[j]%M)%=M;
		// 钱=1
		(ans+=1ll*comb(n-i,(m-1)-(n-i))%M)%=M;
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1,k=i+1;j<=n;j++){
			if(a[i]*2>a[j]) continue;
			while(a[i]+a[k]<a[j]) k++;
			(ans+=1ll*comb(n-k,(m-1)-(n-j))*pw[i-1]%M)%=M; 
			(ans+=1ll*comb(n-j,m-1-(n-j))*pw[i-1]%M)%=M; 
		}
	}
// 不全，第一个未选是 /1
	for(int i=n,j=n+1;i>=1;i--){
		while(j-1>=1&&a[i]*2<=a[j-1]) j--;
		(ans+=1ll*comb(n-j+1,m-(n-i))*pw[i-1]%M)%=M; 
	}
	printf("%d ",ans);
	for(int i=n;i<=m;i++)
		(ans+=comb(n,i-n))%=M;
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<=10000;i++)
		fac[i]=1ll*fac[i-1]*i%M;
	inv[0]=inv[1]=1;
	for(int i=2;i<=10000;i++)
		inv[i]=1ll*inv[M%i]*(M-M/i)%M;
	for(int i=2;i<=10000;i++)
		inv[i]=1ll*inv[i-1]*inv[i]%M;
	pw[0]=1;
	for(int i=1;i<=5000;i++)
		pw[i]=2ll*pw[i-1]%M;
	for(scanf("%d%d",&T,&T);T;T--) work();
}
