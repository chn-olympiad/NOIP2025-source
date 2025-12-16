#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
const int N=11,M=998244353;
int C,T,n,m,a[N],k,t[N];ll dp[2*N];
bool w(int j){return (1<<j)&k;}
bool cmp(int i,int j){
	if(a[i]*(2-w(i))!=a[j]*(2-w(j)))return a[i]*(2-w(i))>a[j]*(2-w(j));
	if(a[i]!=a[j])return a[i]>a[j];
	return i<j;
}
int qpow(ll a,int b){
	//printf("%d^%d=",(int)a,b);
	ll s=1;
	while(b){
		if(b&1)s=s*a%M;
		a=a*a%M;b>>=1;
	}
	//printf("%d\n",(int)s);
	return (int)s;
}
int main(){
//	qpow(12,2);
//	for(int i=0;i<=343;i++)qpow(3,i);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		int cnt=0;
		if(C<=5){
			for(int i=0;i<n;i++)scanf("%d",&a[i]);
			for(k=0;k<(1<<n);k++){
				//0->1yuan,1->2yuan
				//ai/1*2=2ai,ai/2*2=ai
				//printf("k=%d\nai/wi*2: ",k);
				for(int i=0;i<n;i++)t[i]=i/*,printf("%d ",a[i]*(2-w(i)))*/;
				sort(t,t+n,cmp);
				int r=m;ll s=0;
				for(int i=0;i<n;i++)if(r>=w(t[i])+1)r-=w(t[i])+1,s+=a[t[i]];
				memset(dp,0,sizeof(dp));
				for(int i=0;i<n;i++)
					for(int j=m;j>=w(i)+1;j--)dp[j]=max(dp[j],dp[j-w(i)-1]+a[i]);
				//printf("\ndp=%lld, s=%lld\n",dp[m],s);
				cnt+=(dp[m]==s);
			}
		}else if(C==18||m==2*n-1){
			for(int i=0;i<n;i++)scanf("%d",&a[1]);
			cnt=qpow(2,n);
		}
		printf("%d\n",cnt);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} //28pts (1h)
