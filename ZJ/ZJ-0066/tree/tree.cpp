#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353,N=5005;
int c,t,n,m,a[N];
ll pw[N];
int C[N][N],pr[N][N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		pw[0]=1;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),pw[i]=pw[i-1]*2%mod;
		for(int i=0;i<=n;i++){
			pr[i][0]=C[i][0]=1;
			for(int j=1;j<=i;j++){
				C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
				pr[i][j]=(pr[i][j-1]+C[i][j])%mod;
			}
		}
		if(m>n){
			printf("%lld\n",pr[n][m-n]);continue;
		}
		sort(a+1,a+n+1,greater<int>());
		int val=a[m],st=-1,ed=-1;
		for(int i=1;i<=n;i++){
			if(a[i]==val){
				if(st==-1) st=i;
				ed=i;
			}
		}
		printf("%lld\n",pr[ed-st+1][m-st+1]*pw[n-ed]%mod);
	}
	return 0;
}
