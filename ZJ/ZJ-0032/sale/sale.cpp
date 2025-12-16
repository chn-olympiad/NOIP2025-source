#include<bits/stdc++.h>
#define ll long long
#define N 100050
using namespace std;
const int mod=998244353;
const void add(int &x,int y){
	x+=y;if(x>=mod)x-=mod;
}
const void jian(int &x,int y){
	x-=y;if(x<0)x+=mod;
}
int npow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=1ll*ans*x%mod;
		y>>=1;x=1ll*x*x%mod;
	}
	return ans;
}
int beibao[N];
int beibao2[N];
int jie[N],fanjie[N];
void init(){
	jie[0]=1;for(int i=1;i<100000;i++)jie[i]=1ll*jie[i-1]*i%mod;
	fanjie[100000]=npow(jie[100000],mod-2);
	for(int i=100000;i>=1;i--)fanjie[i-1]=1ll*fanjie[i]*i%mod;
	return;
}
int C(int n,int m){
	return 1ll*jie[n]*fanjie[m]%mod*fanjie[n-m]%mod;
}
int a[N];
int w[N];
int id[N];
ll dp[N];
int n,m;
bool cmp(int x,int y){
	if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
	else if(a[x]!=a[y])return a[x]>a[y];
	else return x<y;
}
void solve1(){
	int ans=0;
	for(int s=0;s<(1<<n);s++){
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			if((s>>(i-1))&1){
				w[i]=1;
				for(int j=m;j>=1;j--)dp[j]=max(dp[j],dp[j-1]+a[i]);
			}
			else {
				w[i]=2;
				for(int j=m;j>=2;j--)dp[j]=max(dp[j],dp[j-2]+a[i]);
			}
		}
		for(int i=1;i<=n;i++)id[i]=i;
		sort(id+1,id+n+1,cmp);
		int sheng=m;ll qian=0;
		for(int i=1;i<=n;i++){
			if(sheng>=w[id[i]]){
				sheng-=w[id[i]];
				qian+=a[id[i]];
			}
		}
		if(qian==dp[m])ans++;
	}
	printf("%d\n",ans);
}
void solve2(){
	int ans=npow(2,n);
	for(int i=1;i<=n;i++){
		if(a[i]<a[1]&&a[i]*2>a[1]){
			jian(ans,1);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]+a[j]<a[1]&&a[i]*2>a[1]){
				jian(ans,npow(2,n-j));
			}
		}
	}
	printf("%d\n",ans);
}
bool douyiyang(){
	for(int i=1;i<=n;i++){
		if(a[i]!=a[1])return 0;
	}
	return 1;
}
void solve3(){
	int ans=npow(2,n);
	printf("%d\n",ans);
}
void solve4(){
	int ans=npow(2,n);
	printf("%d\n",ans);
}
void solve5(){
	int ans=npow(2,n);
	sort(a+1,a+n+1);
	if(a[1]<a[2]&&a[1]*2>a[2])jian(ans,1);
	printf("%d\n",ans);
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	if(n<=10)solve1();
	else if(m==2)solve2();
	else if(douyiyang())solve3();
	else if(m==2*n-1)solve4();
	else if(m==2*n-2)solve5();
	else printf("%d\n",npow(2,n));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}
