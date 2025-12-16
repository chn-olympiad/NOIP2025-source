#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int op,t,n,m,a[N],jc[N],inv[N],invj[N],pw[N],C[N][N],P[N][N],ans,A,B;
bool cmp(int x,int y){return x>y;}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%lld%lld",&op,&t);
	pw[0]=1;
	for(int i=1;i<N;i++)
		pw[i]=pw[i-1]*2%mod;
	for(int i=0;i<N;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	for(int i=0;i<N;i++)
		for(int j=0;j<=i;j++){
			if(j>0)P[i][j]=P[i][j-1];
			P[i][j]=(P[i][j]+C[i][j])%mod;
		}
	while(t--){
		scanf("%lld%lld",&n,&m);ans=0;
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+n+1,cmp);
		int L=0,R=0;
		for(int i=2;i<=n;i++){
			while(a[i]*2<=a[L+1])++L;
			R=L;
			for(int j=i+1;j<=n;j++){
				while(a[i]+a[j]<a[R+1])++R;
				if(m-2-L>=0)A=P[i-2][min(i-2,m-2-L)];
				else A=0;
				if(m-2-R>=0)B=P[i-2][min(i-2,m-2-R)];
				else B=0;
				ans=(ans+(A-B)*pw[n-j])%mod;
			}
			while(a[i]<a[R+1])++R;
			if(m-2-L>=0)A=P[i-2][min(i-2,m-2-L)];
			else A=0;
			if(m-2-R>=0)B=P[i-2][min(i-2,m-2-R)];
			else B=0;
			ans=(ans+A-B)%mod;
		}
		printf("%lld\n",(pw[n]-ans+mod)%mod);
	}
	
	return 0;
} 
