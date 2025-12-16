#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,a[100010],b[5010][5010];
const int mod=998244353;
bool ps(int x,int y){
	return x>y;
}
inline int po(int x,int y){
	if(y<0){
		return 0;
	}
	if(!y){
		return 1;
	}
	int s=po(x,y/2);
	s=s*s%mod;
	if(y%2){
		return s*x%mod; 
	}
	return s;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&t,&t);
	for(int i=0;i<=5000;i++){
		b[i][0]=1;
		for(int j=1;j<=i;j++){
			b[i][j]=(b[i-1][j]+b[i-1][j-1])%mod;
		}
	}
	for(;t--;){
		int ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1,ps);
		for(int i=1;i<=n;i++){
//			if(a[i]*2<=a[i-1]){
//				break;
//			}
			int y=n+1,z1=0,z=0,s=m-i-1;
			if(s<0){
				break;
			}
			for(int j=i+1;j<=n;j++){
				if(a[j]*2<=a[i]){
					y=j;
					break;
				}
				if(a[i]==a[j]){
					z1++;
				}
			}
			y-=z1;
			for(int j=0;j<=s;j++){
				int x=s-j;
				ans=(ans+b[i-1][j]*po(2,n-min(n,y+x-1)))%mod;
				x--;
				if(n-y-x-1<=0){
					ans=(b[i-1][j]+ans)%mod;
				}
				else{
					ans=(ans+b[i-1][j]*po(2,n-y-x+2)%mod*(n-y-x+1));
				}
//				ans=(ans+b[i-1][j]*po(2,n-))
//				printf("*%d* ",b[i-1][j]*po(2,n-min(n,y+x-1)));
			}
//			printf("\n");
//			if(y==i+1){
//				for(int j=0;j<=s;j++){
//					int x=s-j;
//					ans=(ans+b[i-1][j]*po(2,n-i-x))%mod;
//					printf("*%d* ",b[i-1][j]*po(2,n-i-x));
//				}
//				printf("\n");
//			}
//			else{
//				printf("/%d ",y);
//				ans=(ans+b[i-1][s]*po(2,n-y+1))%mod;
//				ans=(ans+b[i-1][s-1]*po(2,n-y)%mod*(n-y+1))%mod;
//				printf("%d %d/\n",b[i-1][s]*po(2,n-y+1),b[i-1][s-1]*po(2,n-y)%mod*(n-y+1));
////				for(int j=max(s-1,0LL);j<=s;j++){
////					int x=s-j;
////					ans=(ans+b[i-1][j]*po(2,n-i-x))%mod;
////					printf("*%d* ",b[i-1][j]*po(2,n-i-x));
////				}
////				printf("\n");
//			}
//			printf("*%d*\n",b[i-1][s]*po(2,n-y+1));
		}
		if(m<=n){
			ans=(ans+po(2,n-m))%mod;
			ans=(ans+n-m+1)%mod;
		}
		printf("%lld\n",ans);
	}
}
/*
0 1
3 2
1 3 5

0 1
5 8
3 3 5 4 7

0 1
5 5
483903342 335678433 241951671 241951671 251607302

*/
