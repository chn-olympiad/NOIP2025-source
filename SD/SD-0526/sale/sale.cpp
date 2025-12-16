#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long c,T,n,m,a[5005],C[5005][5005],pw[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
//	cin>>c;
	C[0][0]=C[1][0]=C[1][1]=1;
	for(int i=2;i<=5000;i++){//? 
		C[i][0]=C[i][i]=1;
		C[i][1]=i;
		for(int j=2;j<i;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
		}
	}
	long long t=1;
	pw[0]=1;
	for(int i=1;i<=5000;i++){
		t=(t*2)%mod;
		pw[i]=(pw[i-1]+t)%mod;
	}
	while(T--){
		scanf("%lld%lld",&n,&m);
		long long zong=1,sum=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			zong=(1ll*zong*2)%mod;
		}
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		for(int i=1;i<=n;i++){
			int l=i+1,r=n,ans=n;
			while(l<=r){
				int mid=l+r>>1;
				if(2*a[mid]>a[i]){
					l=mid+1;
					ans=mid;
				}else{
					r=mid-1;
				}
			}
			long long now=0;
			if(ans==n){
				for(int k=i-1;k<=m;k++){
					if(m-k>n-i){
						now=(now+(C[k][i-1]))%mod;
//						cout<<k<<' '<<i-1<<':'<<C[k][i-1]<<'\n';
					}
				}
			}else{
				int k=ans-i+1;
				if((i-1)*2>m-k){
				}else if(a[ans+1]+a[ans]>a[i]){
					
				}else{
					now=(C[m-k][m-k-(i-1)]*pw[n-ans-1])%mod;
				}
//				for(int pp=1;pp<=k;pp++){
//					
//				}
			}
			sum=(sum+now)%mod;
			now=0;
			for(int j=i+1;j<=n;j++){
				if(a[i]>a[j]*2)
					break;
				if((i-1)*2<m-2)
					continue;
				int l=j+1,r=n,ans=n+1;
				while(l<=r){
					int mid=l+r>>1;
					if(a[j]+a[mid]<a[i]){
						r=mid-1;
						ans=mid;
					}else{
						l=mid+1;
					}
				}
				now=(C[i-1][(m-2)-(i-1)]*pw[n-ans+1])%mod;
//				cout<<i<<' '<<j<<' '<<now<<'\n';
				sum=(sum+now)%mod;
			}
//			cout<<i<<' '<<ans<<':'<<now<<'\n';
		}
		printf("%lld\n",(zong-sum+mod)%mod);
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671

*/
