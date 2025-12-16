#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<48){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>47) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}

const int N=1e5+5;
const int mod=998244353;
int qwq,T,n,m,dp[2*N];
int fl=1;
struct sw{
	int val,w;
	double xing;
}a[N],b[N];

inline void INIT(){
	for(int i=0;i<=2*n-1;i++){
		dp[i]=0;
	}
}

inline bool cmp(sw x,sw y){
	return (x.xing==y.xing?x.val>y.val:x.xing>y.xing);
}

inline int qpow(int x,int b){
	int ans=1;
	while(b){
		if(b&1) ans=(ans*x)%mod;
		x=(x*x)%mod;b>>=1;
	}
	return ans;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//freopen("sale.out","w",stdout);
	qwq=read(),T=read();
	while(T--){
		n=read(),m=read();
		fl=1;
		if(n<=10){//0
			for(int i=0;i<n;i++){
				a[i].val=read();
			}
			int dq=m,cnt=0,dqq=0;
			for(int S=0;S<(1<<n);S++){
				for(int i=0;i<n;i++){
					b[i].val=a[i].val;
				}
				//cout<<"S="<<S<<endl; 
				for(int i=0;i<n;i++){
					b[i].w=((S>>i)&1)+1;
					//printf("w:%lld ",b[i].w);
					b[i].xing=b[i].val*1.0/b[i].w;
				}
				//printf("\n");
				sort(b,b+n,cmp);
				dq=m,dqq=0;
				for(int i=0;i<n;i++){
					//printf("val:%lld w:%lld\n",b[i].val,b[i].w);
					if(dq>=b[i].w){
						dq-=b[i].w;dqq+=b[i].val; 
					}
				}
				INIT();
				for(int i=0;i<n;i++){
					for(int j=m;j>=b[i].w;j--){
						//printf("dp[%lld] dp[%lld]+%lld\n",j,j-b[i].w,b[i].val);
						//printf("%lld %lld+%lld\n",dp[j],dp[j-b[i].w],b[i].val);
						dp[j]=max(dp[j],dp[j-b[i].w]+b[i].val);
					}
				}
				int ans=dp[m];
				//cout<<"ans="<<ans<<" dqq="<<dqq<<endl;
				if(ans==dqq){
					cnt++;
				}
			}
			printf("%lld\n",cnt);
		}
		else{
			for(int i=1;i<=n;i++){
				a[i].val=read();
				if(i!=1&&a[i].val!=a[i-1].val){
					fl=0;
				}
			}
			if(fl){//1
				//cout<<"qpow"<<endl;
				int ans=qpow(2,n);
				printf("%lld\n",ans);
			}
		}
	}
	return 0;
}
