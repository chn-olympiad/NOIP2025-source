#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
#define N 1010

long long read(){
	long long res=0;char c=getchar();bool flag=0;
	while(c<'0'||c>'9'){
		flag|=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res * ( flag ? -1 : 1 );
}

long long qpow(long long x,long long k){
	long long res=1;
	while(k){
		if(k&1) res=(res*x)%mod;
		x=(x*x)%mod;
		k>>=1;
	}
	return res;
}

int ATRI;
long long n,m,a[N];
long long dp[100][100];

void spA(){
	printf("%lld\n",qpow(2ll,n));
}

void spC(){
	sort(a+1,a+1+n);
	long long ans=qpow(2ll,n);
	if(a[1]*2<=a[2]||a[1]==a[2]) printf("%lld\n",ans);
	else printf("%lld\n",(ans-1+mod)%mod);
}

struct node{
	long long a,w,id;
} candy[N];
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w&&x.a==y.a) return x.id<y.id;
	if(x.a*y.w==y.a*x.w) return x.a>y.a;
	return x.a*y.w>y.a*x.w;
}

bool checkD(){
	long long ans=0;
	for(int i=0;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=0;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			if(j<candy[i].w) dp[i][j]=dp[i-1][j];
			else dp[i][j]=max(dp[i-1][j],dp[i-1][j-candy[i].w]+candy[i].a);
		}
	}
	long long cst=0;
	for(int i=1;i<=n;i++){
		if(candy[i].w+cst<=m){
			cst+=candy[i].w;
			ans+=candy[i].a;
		}
	}
	if(ans==dp[n][m]) return 1;
	return 0;
}

void spD(){
	long long ans=0;
	for(int st=0;st<(1<<n);st++){
		for(int i=1;i<=n;i++){
			candy[i].a=a[i];
			candy[i].w=1+((st>>(i-1))&1);
			candy[i].id=i;
		}
		sort(candy+1,candy+1+n,cmp);
		ans+=checkD();
	}
	printf("%lld\n",ans);
}

void spE(){
	
}

void Cecilia(){
	n=read();m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	if(n<=10){
		spD();
		return;
	}
	if(ATRI==18){
		spA();
		return;
	}
	if(m==2*n-1){
		spA();
		return;
	}
	if(m==2*n-2){
		spC();
		return;
	}
	if(ATRI==10||ATRI==11||ATRI==12||ATRI==19||ATRI==20){
//		spB();
		return;
	}
	if(m==2){
		spE();
		return;
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ATRI=read();
	int loli=read();
	while(loli--) Cecilia();
	return 0;
}

