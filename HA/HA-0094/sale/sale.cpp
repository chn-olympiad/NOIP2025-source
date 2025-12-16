#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
#define N 1010
ll read(){
	ll ans=0;int f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') ans=ans*10+ch-'0',ch=getchar();
	return ans;
}
ll fast(ll x,ll b){
	ll res=1;
	while(b){
		if(b&1) res=(res*x)%mod;
		x=(x*x)%mod;
		b>>=1;
	}
	return res%mod;
}
int c,t;
struct wkh{
	int a,w,id;
}q[N],q2[N];
ll dp[N],mi[N];
ll n,m,res;
bool cmp(wkh x,wkh y){
	return (x.a/x.w==y.a/y.w)?(x.a==y.a?x.id<y.id:x.a>y.a):x.a/x.w>y.a/y.w;
}
int main(){
	mi[0]=1;
	for(int i=1;i<=1000;i++) mi[i]=mi[i-1]*2%mod;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		res=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			q[i].a=read();
			q[i].id=i;
			q[i].w=1;
		}
		if(n<=10){
			for(int i=0;i<(1<<n);i++){
			memset(dp,0,sizeof(dp));
			ll now=m,ans=0;
			for(int j=1,cnt=1;j<(1<<n);j<<=1,cnt++){
				q2[cnt]=q[cnt];
				if(j&i) q2[cnt].w=2;
				else q2[cnt].w=1;
			}
			sort(q2+1,q2+1+n,cmp);
			for(int j=1;j<=n;j++){
				if(now>=q2[j].w) now-=q2[j].w,ans+=q2[j].a;
				for(int k=m;k>=1;k--) if(k>=q2[j].w) dp[k]=max(dp[k],dp[k-q2[j].w]+q2[j].a);
			}
			if(dp[m]==ans) res++;
		}
		printf("%lld\n",res%mod);	
		}
		else{
			if(m==2){
				sort(q+1,q+1+n,cmp);
				for(int i=2;i<=n;i++){
					for(int j=i;j<=n;j++){
						if(q[i].a+q[j].a>=q[1].a) res=(res+mi[n-j])%mod;
						else break;
					}
				}
				printf("%lld\n",(res+mi[n-1])%mod);
			}
			else if(m==2*n-1){
				printf("%lld",fast(2,n));
			}
			else if(m==2*n-2){	
				sort(q+1,q+1+n,cmp);
				if(q[n-1].a==q[n].a) printf("%lld\n",fast(2,n));
				else printf("%lld\n",((fast(2,n)-1)%mod+mod)%mod);
			}
		}
	}
	return 0;
} 
