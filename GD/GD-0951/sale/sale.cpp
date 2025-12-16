#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#define ll long long
using namespace std;
const int MAXN=1e5+5;
int a[MAXN];
ll jc[MAXN],fjc[MAXN],p2[MAXN];
const int mod=998244353;
ll qui(ll di,ll mi){
	ll res=1;
	while(mi){
		if(mi&1){
			(res*=di)%=mod;
		}
		(di*=di)%=mod;mi>>=1;
	}
	return res;
}
int n,m;
ll C(int x,int y){
//	printf("%d %d\n",x,y);
	if(x<y||y<0){
		return 0;
	}
	return jc[x]*fjc[x-y]%mod*fjc[y]%mod;
}
bool cmp(int x,int y){
	return x>y;
}
#define mak(x,y) C(x,(y)-(x))
/*
ll dp[1001][1001];
pair<int,int>b[MAXN];int tw[MAXN];
bool cmp2(pair<int,int> x,pair<int,int> y){
	if(x.first*y.second!=y.first*x.second){
		return x.first*y.second>y.first*x.second;
	}
	if(x.second!=y.second){
		return x.first>y.first;
	}
	return false;
}
void bl(){
	for(int i=0;i<(1<<n);i++){
	memset(dp,0,sizeof(dp));
		for(int j=1;j<=n;j++){
			b[j]=make_pair(a[j],(i>>(j-1)&1)+1);
			tw[j]=b[j].second;
			for(int k=0;k<=m;k++){
				dp[j][k]=max(dp[j-1][k],(k>=b[j].second?dp[j-1][k-b[j].second]+b[j].first:0));
			}
		}
		sort(b+1,b+1+n,cmp2);
		int now=0;
			for(int j=1;j<=n;j++){
			if(now+b[j].second<=m){
				now+=b[j].second;
				dp[n][m]-=b[j].first;
			}
		}
		if(dp[n][m]){
			printf("%lld ",dp[n][m]);
			for(int j=1;j<=n;j++){
				printf("%d ",tw[j]);
			}
			printf("\n");
		}
	}
}*/
void did(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	ll ans=0;
	sort(a+1,a+1+n,cmp);
//	bl();
	for(int i=1;i<=n;i++){
		int l=n+1;
		for(int j=i-1;j>=1;j--){
			if(a[i]==a[j])continue;
			if(a[j]/2>=a[i])break;
			while(l-1!=i&&a[i]+a[l-1]<a[j])l--;
//			printf("%d %d %d %d\n",j,i,l,mak(i-2,(m+i-j-3)));
//			printf("%d %d %lld\n",i-2,m+i-j-3,mak(i-2,(m+i-j-3)));
			ans+=mak(i-2,(m+i-j-3))*(p2[n-l+1])%mod;
		}
	}
	ans%=mod;
	ans=(p2[n]-ans+mod)%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=fjc[0]=1;
	for(int i=1;i<MAXN;i++){
		jc[i]=jc[i-1]*i%mod;
		fjc[i]=qui(jc[i],mod-2);
	}p2[0]=1;
	for(int i=1;i<MAXN;i++){
		p2[i]=p2[i-1]*2%mod;
	}
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		did();
	}
}
