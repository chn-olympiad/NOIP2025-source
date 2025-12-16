#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int n,m;
int a[5011];
struct candy{
	int a,w,id;
}s[5011],tmp[51];
int cnt,dp[111];
void init(){
	cnt=0;
}
int real(){
	if(s[1].w==1&&s[2].w==2&&s[3].w==1){
//		int rp;
//		rp++;
//		cout<<rp;
	}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=s[i].w;j--){
			dp[j]=max(dp[j],dp[j-s[i].w]+s[i].a);
		}
	}
	int ans=0;
	for(int i=1;i<=m;i++) ans=max(ans,dp[i]);
	return ans;
}
int cmp(candy x,candy y){
	return x.a*y.w==y.a*x.w?(x.a==y.a?(x.id<y.id):x.a>y.a):x.a*y.w>y.a*x.w;
}
int buy(){
	memcpy(tmp,s,sizeof(tmp));
	sort(tmp+1,tmp+n+1,cmp);
	int money=0,ans=0;
	for(int i=1;i<=n;i++){
		if(money+tmp[i].w>m)continue;
		money+=tmp[i].w,ans+=tmp[i].a; 
	}
	return ans;
}
void solve(int x){
	if(x>n){
		int aa=buy();
		int bb=real();
		if(aa==bb)cnt++;
		return;
	}
	s[x].a=a[x],s[x].id=x;
	s[x].w=1,solve(x+1);
	s[x].w=2,solve(x+1);
}
int mpow(int x,ll b) {
	ll ans=1;
	while(b){
		if(b&1)ans=(ans*x)%mod;
		b>>=1,x=(x*x)%mod;
	}
	return ans;
}
void solve() {
	cnt=2;//memset1,memset2
	int max1=0,max2=0,max3=0;
	for(int i=1;i<=n;i++)
		if(a[i]>a[max1])max1=i;
	for(int i=1;i<=n;i++)
		if(a[i]>a[max2]&&i!=max1)max2=i;
	for(int i=1;i<=n;i++)
		if(a[i]>a[max3]&&i!=max1&&i!=max2)max3=i;
	if(a[max1]>=a[max2]*2&&a[max1]>a[max2]+a[max3]) //The max1 is 2 and others are 1
		cnt++;
	for(int i=1;i<=n;i++) {//every one could be the only one
		if(a[i]==a[max1]) //it is 1 and others are 2
			cnt++;
		//(a[i]==a[max1]?a[max2]:a[max1])
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){//only chose these two people
			int other;
			if(max1!=i&&max1!=j)other=max1;
			else if(max2!=i&&max2!=j)other=max2;
			else other=max3;
			if(a[i]+a[j]>=a[max1]&&a[i]*2>a[other]&&a[j]*2>a[other]);
		}
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		if(c<=6)
			init(),solve(1);
		else{
			cnt=0,solve();
		}
		printf("%d\n",cnt%mod); 
	}
	return 0;
}

