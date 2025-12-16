/*

9:05
题看错了，重新想一下。
贪心策略为什么会有问题，因为权值只有1，2，只有仅剩两元时有问题 

9:24
问题转化，一个序列不合法，当i的价值为2时，前缀选恰好m-1个，且最后一个是1 

10:22
过了，所以还剩两个半小时，不要慌 

*/ 
#include<bits/stdc++.h>
#define int long long
#define maxm 100005
#define maxn 1005
#define msk cerr
#define mod 998244353
#define inf 0x3f3f3f3f3f3f
using namespace std;
namespace Sasuke{
	int cas,T,n,m,ans;
	int a[maxm],f[2][maxm],mi[maxm],vis[maxm],fac[maxm],inv[maxm];
	int qpow(int x,int y){
		int sum=1;
		while(y){
			if(y&1)sum=sum*x%mod;
			y>>=1;x=x*x%mod;
		}return sum;
	}
	int C(int x,int y){return (x<0||y<0||x<y)?0:fac[x]*inv[y]%mod*inv[x-y]%mod;}
	signed main(){
		ios::sync_with_stdio(0);
		cin.tie(0);cout.tie(0);
		mi[0]=fac[0]=inv[0]=1;
		for(int i=1;i<maxm;i++)mi[i]=mi[i-1]*2%mod,fac[i]=fac[i-1]*i%mod,inv[i]=qpow(fac[i],mod-2);
		cin>>cas>>T;
		for(int ii=1;ii<=T;ii++){
			cin>>n>>m;ans=0;
			for(int i=1;i<=n;i++)cin>>a[i];
			sort(a+1,a+n+1,greater<int>());
			for(int i=1;i<=n;i++){//a[i]->a[i]/2不合法 
				int s1=i-1,s2=0,s3=0;
				//s1：不管重量，一定比i大的数[1,i-1] 
				//s2：如果用了就比他小，不用就比他大
				//s3：一定比他小 
				for(int j=i+1;j<=n;j++)
					if(a[j]*2>a[i])s2++;
					else s3++;
				int k=n+1;
				for(int j=i+1;j<=n;j++){
					if(a[j]*2<=a[i])break;
					if(a[j]==a[i])continue;
					int sum=m-s1-1;
					while(a[k-1]*2<=a[i]&&a[i]>a[j]+a[k-1])k--;
					int ss=n+1-k;
//					for(int k=j+1;k<=n;k++)if(a[k]*2<=a[i]&&a[i]>a[j]+a[k])ss++;
					ans=(ans+C((j-i-1)+s1,sum-1)*mi[ss]%mod)%mod;
				} 
			}
			ans=(mi[n]-ans+mod)%mod;
			cout<<(ans%mod+mod)%mod<<"\n";
//			if(ii==10)return 0;
		} 
		return 0; 
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Sasuke::main(); 
	return 0; 
}
