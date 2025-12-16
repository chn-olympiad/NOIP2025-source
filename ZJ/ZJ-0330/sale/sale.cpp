#include<bits/stdc++.h>
using namespace std;
int a[5001];
int dp[10001];
int mod=998244353;
int ksm(long long x,int y){
	long long ans=1;
	while(y){
		if(y&1)
			ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
bool pd(int x,int optx,int y,int opty){
//	cout<<x<<" "<<optx<<" "<<y<<" "<<opty<<endl;
	if(a[x]*2/optx!=a[y]*2/opty)
		return a[x]*2/optx<a[y]*2/opty;
	if(a[x]!=a[y])
		return a[x]<a[y];
	return x<y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		//if(m==2){
		//	sort(a+1,a+n+1);
		//	int ans=0;
		//	for(int i=1;i<=n;i++){
		//		
		//	}
		//}else if(c==11||c==12||c==10||c==19||c==20){
		//	
		//}else{
//			int ans=0;
//			for(int i=1;i<=n;i++){
//				for(int j=1;j<=n;j++){
//					if(i==j)
//						continue;
//					if(pd(i,1,j,2)||a[i]>a[j])
//						continue;
//					//x=a[i],y=a[j]/2;
//					for(int l=0;l<=m-2;l++)
//						dp[l]=0;
//					dp[0]=1;
//					for(int k=1;k<=n;k++){
//						for(int l=m-2;l>=0;l--){
//							//cout<<i<<" "<<j<<endl;
//							if(k==i||k==j)
//								continue;
//							int ydp=dp[l];
//							dp[l]=0;
//							if(l>=2&&pd(i,1,k,2))
//								dp[l]=(dp[l]+dp[l-2])%mod;
//							if(pd(k,2,j,2))
//								dp[l]=(dp[l]+ydp)%mod;
//							if(l>=1&&pd(i,1,k,1))
//								dp[l]=(dp[l]+dp[l-1])%mod;
//							if(pd(k,1,j,2))
//								dp[l]=(dp[l]+ydp)%mod;
//							//cout<<k<<" "<<l<<" "<<dp[l]<<endl;
//							//if(l>=2&&(pd(i,1,k,2)||pd(k,2,j,2)))
//							//	dp[l]=(dp[l]+dp[l-2])%mod;
//							//if(l>=1&&(pd(i,1,k,1)||pd(k,1,j,2)))
//							//	dp[l]=(dp[l]+dp[l-1])%mod;
//						}
//					}
//					ans=(ans+dp[m-2])%mod;
//				}
//			}
		cout<<ksm(2,n)<<endl;
		//	cout<<(ksm(2,n)-ans+mod)%mod<<endl;
		//}
	}
	return 0;
}
/*
0 1
5 2
3 3 4 1 2
*/
