#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
#include<stack>
#include<vector>
#include<queue>
#include<map>
#define ls p<<1
#define rs p<<1|1
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int INF=0x3f3f3f3f;
const int N=1e5+10,M=5e8;
const ll mod=998244353;
const double eps=1e-7;
inline int read(){
	int num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+c-'0';
		c=getchar();
	}
	return num*f;
}
ll ksm(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1)sum=(sum*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return sum%mod;
}
ll C(int n,int m){
	ll a=1,b=1;
	for(int i=m;i>=m-n+1;i--)a=(a*i)%mod;
	for(int i=n;i>=1;i--)b=(b*i)%mod;
//	printf("%d %d\n",a,b);
	return (a/b)%mod;
}
int n,m;
int a[N];
int w[N];
struct node{
	float sum;
	int a,w;
}e[N];
ll maxx,ans;
bool cmp(int a,int b){return a>b;}
bool cmp1(node a,node b){
	if(a.sum==b.sum)return a.a>=b.a;
	return a.sum>b.sum;
}
bool check(){
	ll sum=0;
	int v=m;
	ll dp[305][605];
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			if(j>=w[i])dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
			else dp[i][j]=dp[i-1][j];
		}
	}
//	printf("%d\n",dp[n][m]);
	for(int i=1;i<=n;i++){
		e[i].a=a[i],e[i].w=w[i];
		e[i].sum=a[i]*1.0/w[i];
	}
	sort(e+1,e+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(v<=0)break;
		if(v-e[i].w<0)continue;
		sum+=(ll)e[i].a;
		v-=e[i].w;
//	printf("%d\n",sum);
	}
	if(sum==dp[n][m])return 1;
	return 0;
}
void solve(int u){
	if(u==n+1){
		if(check())ans++;
		return;
	}
	w[u]=1;
	solve(u+1);
	w[u]=2;
	solve(u+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		maxx=0;ans=0;
		scanf("%d%d",&n,&m);
		bool f=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(a[i]<=M)f=0;
		}
		sort(a+1,a+1+n,cmp);
		solve(1);
		printf("%lld\n",ans%mod);
	}
	return 0;
}

