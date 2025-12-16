#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod=998244353;
inline long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-f;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}\
	return x*f;
}

int n,m;
struct candy{
	int id;
	int a;
	int w;
}c[2*N],d[N];
int dp[2*N];
bool cmp(candy x,candy y){
	if(x.a*2/x.w!=y.a*2/y.w)return x.a*2/x.w>y.a*2/y.w;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
int a[2*N];
void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		c[i]={i,a[i],1};c[i+n]={i,a[i],2};
	}
	long long cnt=0;
	for(unsigned long long s=0;s<(1<<n);s++){
		for(int i=0;i<n;i++){
			if(s&(1<<i))d[i+1]={i+1,a[i+1],2};
			else d[i+1]={i+1,a[i+1],1};
		}
		long long ans1=0,ans2=0,M=m;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=d[i].w;j--){
				dp[j]=max(dp[j],dp[j-d[i].w]+d[i].a);
			}
		}
		ans2=dp[m];
		sort(d+1,d+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(M>=d[i].w)ans1+=d[i].a,M-=d[i].w;
		}
		if(ans1==ans2)cnt=(cnt+1)%mod;
	}
	printf("%d\n",cnt);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--)solve();
	return 0;
}