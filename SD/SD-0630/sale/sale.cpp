#include<bits/stdc++.h>
using namespace std;
int RP,t,n,m;
long long a[5005],f[5005],inv[5005],ans,ans2;
const int mod=998244353;
long long Pow(long long a,int b){
	if(b<0)	return 0;
	if(!b)	return 1;
	long long s=Pow(a,b/2);
	if(b&1)	return s*s%mod*a%mod;
	return s*s%mod;
}
//long long C(int x,int y){
//	if(x>y||x<0)	return 0;
//	return f[y]*inv[x]%mod*inv[y-x]%mod;
//}
//bool cmp(int x,int y){
//	return x>y;
//}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	f[0]=1;
//	for(int i=1;i<=5000;i++)	f[i]=f[i-1]*i%mod;
//	for(int i=0;i<=5000;i++)	inv[i]=Pow(f[i],mod-2);
	scanf("%d%d",&RP,&t);
	while(t--){
//		ans=0,ans2=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)	scanf("%lld",&a[i]);
//		sort(a+1,a+n+1,cmp);
//		for(int i=1;i<=n;i++){
//			int x=i;
//			//1~i-1 i+1~x x+1~n
//			for(int j=n;j>i;j--)
//				if(a[j]*2>a[i]){
//					x=j;
//					break;
//				}
//		//	cout<<i<<'\n';
//			for(int j=i+1;j<=x;j++)
//				for(int k=x+1;k<=n+1;k++)
//					if(a[j]+a[k]<a[i])	ans+=C(m-i-1,j-2)*Pow(2,n-k+1)%mod;
//				
//			int c=m-i-1;
//			if(c>=0){
//				for(int j=i+1;j<=x;j++){
//					if(a[j]!=a[i])	ans2+=C(c,j-2)%mod;
//				}
//				ans2%=mod;
//			}
////			cout<<ans<<' ';
//		 	int r=x+1;
//			for(int j=i+1;j<=x;j++){
//				c=m-i-1;
//				r=max(r,j+1);
//				while(a[r]+a[j]>=a[i]&&r<=n)	r++;
//				ans2+=C(c,j-2)*(Pow(2,n-r+2)-2)%mod;
//			}
////			cout<<ans<<' ';
////			cout<<'\n';
////		 	int r=x+1;
////			for(int j=i+1;j<=min(x,n-1);j++){
////				int c=m-i-1;
////				//if(a[j+1]==a[j])	continue;
////				r=max(r,j);
////				while(a[r]+a[j]>a[i]&&r<=n)	r++;
////				ans2+=C(c,j-2)*Pow(2,n-r+1)%mod;
////				//cout<<ans<<' '<<r<<'\n';
////			}
////			//cout<<'\n';
//		}
		printf("%lld\n",(Pow(2,n)+mod)%mod);//min(ans,ans2)+mod)%mod);
	}
	return 0;
}//2 2 2 1 1
//531
//211
//212
/*
0 1
3 2
1 2 5

0 1
5 4
387883731 246265333 244638229 222404964 1627104
5 5
483903342 335678433 241951671 241951671 251607302
0 1
5 5
20 15 10 9 9 
*/
