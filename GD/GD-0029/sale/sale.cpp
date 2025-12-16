#include<bits/stdc++.h>
using namespace std;
mt19937 rd(time(0));
const int N=5005,mod=998244353;
void qm(int &x,int y){x+=y;if(x>=mod)x-=mod;} 
int n,m,a[N],pw[N],C[N][N];
int binom(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return C[n][m];
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	sort(a+1,a+n+1,[&](int x,int y){return x>y;});
	int ans=0;a[n+1]=0;
	for(int i=1;i<=n;i++){
		int x=1;
		while(x<i&&2*a[i]<=a[x])x++; 
		for(int j=x,k=i+1;j<i;j++)if(a[j]>a[i]){
			while(a[i]+a[k]>=a[j])k++;
			int lim=m-2-(j-1);
			int val=binom(i-2,lim);
//			for(int s=0;s<=lim;s++)qm(val,1ll*binom(j-1,s)*binom(i-j-1,lim-s)%mod);
			qm(ans,1ll*val*pw[n-k+1]%mod);
		}
	} 
	printf("%d\n",(pw[n]+mod-ans)%mod);
}
int main(){pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=2ll*pw[i-1]%mod;
	C[0][0]=1;
	for(int i=1;i<N;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	solve();
	return 0;
}

