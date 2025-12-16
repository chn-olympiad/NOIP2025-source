#include<iostream>
#include<cstdio>
#include<algorithm> 
using namespace std;
const int mod=998244353;
int jc[6000],ijc[6000];
inline int Pow(int x,int y){
	int s=1;
	while(y){
		if(y&1)s=1ll*s*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return s;
}
inline int C(int n,int m){
	if(n<m||n<0||m<0)return 0;
	return 1ll*jc[n]*ijc[m]%mod*ijc[n-m]%mod;
}
int c1,t,n,m,a[6000],d,ans,s;
inline int f(int i,int j,int s){
	int ans=0;
	for(int k=0;k+s<=i&&k<=j;k++)ans=(ans+1ll*C(i,k+s)*C(j,k))%mod;
	return ans;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int i=1;i<=5100;i++)jc[i]=1ll*jc[i-1]*i%mod;
	ijc[5100]=Pow(jc[5100],mod-2);
	for(int i=5099;i>=0;i--)ijc[i]=1ll*ijc[i+1]*(i+1)%mod; 
	scanf("%d%d",&c1,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)a[i]=-a[i];
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)a[i]=-a[i];
		a[n+1]=0;
		a[n+2]=-1000000000; 
		ans=0;
		for(int i=1;i<=n;i++){
			d=1;
			for(int j=1;j<i;j++){
				if(a[j]>=a[i]*2)continue;
				while(a[i]+a[d]>=a[j]&&d<=n+1)d++;
				s=i-2-(m-2);
				//cout<<i<<' '<<j<<' '<<d<<' '<<s<<endl;
				if(s<=0){
					s=-s;
					if(j-1<s||d==n+2)continue;
					//cout<<i<<' '<<j<<":"<<f(j-1,i-j-1,s)<<"(f("<<j-1<<','<<i-j-1<<','<<s<<"))"<<'*'<<Pow(2,n-d+1)<<endl;
					ans=(ans+1ll*f(j-1,i-j-1,s)*Pow(2,n-d+1))%mod;
				}
				else{
					if(i-j-1<s||d==n+2)continue;
					//cout<<i<<' '<<j<<":"<<1ll*f(i-j-1,j-1,s)*Pow(2,n-d+1)<<endl;
					ans=(ans+1ll*f(i-j-1,j-1,s)*Pow(2,n-d+1))%mod;
				}
			}
		}
		//cout<<ans<<endl;
		ans=(Pow(2,n)-ans+mod)%mod;
		printf("%d\n",ans);
	}
	return 0;
} 
/*
1 1
5 6
481120554 285428096 240560277 240560277 195692458

1 1
5 6
12 7 6 6 5
*/
