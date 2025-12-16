#include<bits/stdc++.h>
using namespace std;
#define int long long
#define md 998244353
#define N 200005
int c,t,n,m,a[N],top,mi[N],C[5005][5005],ans;
bool cmp(int a,int b){return a>b;}
signed main(){
//	freopen("sale.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t),mi[0]=1;
	for(int i=1;i<=100000;i++) mi[i]=mi[i-1]*2%md;
	for(int i=1;i<=5000;i++) C[i][0]=C[0][i]=1;
	for(int i=1;i<=5000;i++) for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%md;
	while(t--){
		scanf("%lld%lld",&n,&m),ans=0;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1,cmp);
		for(int i=1,j=0;i<=n;i++){
			while(a[j+1]>=a[i+1]*2&&j<i-1) ++j;
			if(m-i<=j&&m>=i){
				for(int k=0;k<=i-j-1;k++)
					if(j>=m-i+k) ans=(ans+C[j][m-i+k]*C[i-j][k]*mi[n-i]%md)%md;					
			}
			if(j*2>=m&&m>j) ans=(ans+C[j-1][m-j-1]*mi[n-i]%md)%md;
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
