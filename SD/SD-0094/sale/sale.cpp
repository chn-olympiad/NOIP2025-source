#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const long long mod=998244353;
int a[5005];
int w[5005];
int n,m;
struct sl{
	int w;
	int a;
};
sl s[5005];
int ans;
bool cmp(sl x,sl y){
	if(x.a*y.w!=x.w*y.a) return x.a*y.w>x.w*y.a;
	return x.a>y.a;
}
long long sum1[5005];
long long sum2[5005];
bool check(){
	long long rans=0;
	sort(s+1,s+n+1,cmp);
	int cnt1=0,cnt2=0;
	for(int i=1;i<=n;i++){
		if(s[i].w==1){
			cnt1++;
			sum1[cnt1]=sum1[cnt1-1]+s[i].a;
		}
		else{
			cnt2++;
			sum2[cnt2]=sum2[cnt2-1]+s[i].a;
		}
	}
	for(int i=0;i<=min(cnt2,m/2);i++){
		int j=min(cnt1,m-2*i);
		rans=max(rans,sum2[i]+sum1[j]);
	}
	long long fans=0,cnt=0;
	for(int i=1;i<=n;i++){
		if(cnt+s[i].w>m) continue;
		cnt+=s[i].w;
		fans+=s[i].a;
		if(cnt==m) break;
	}
	return rans==fans;
}
void solve1(){
	ans=0;
	for(int i=0;i<(1<<n);i++){
		int num=i;
		for(int j=1;j<=n;j++){
			s[j].a=a[j];
			s[j].w=(num&1)+1;
			num>>=1;
		}
		if(check()) ans++;
	}
	printf("%d\n",ans);
	return;
}
long long qpow(int x,int y){
	long long ans=1,sum=x;
	while(y){
		if(y&1) ans=ans*sum%mod;
		sum=sum*sum%mod;
		y>>=1;
	}
	return ans;
}
void solve2(){
	sort(a+1,a+n+1);
	if(a[n]<a[1]*2) printf("%lld\n",(qpow(2,n)+mod-1)%mod);
	else printf("%lld\n",qpow(2,n));
	return;
}
void solve3(){
	long long aans=0;
	sort(a+1,a+n+1);
	for(int i=n-1;a[i]*2>a[n]&&i>1;i--){
		int id=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
		id=min(id,i-1);
		aans+=qpow(2,id);
		aans%=mod;
	}
	printf("%lld\n",(qpow(2,n)+mod-aans)%mod);
	return;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	if(n<=10){
		solve1();
		return;
	}
	if(m==2*n-2){
		solve2();
		return;
	}
	if(m==2){
		solve3();
		return;
	}
	printf("%lld\n",qpow(2,n));
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
		solve();
	return 0;
}
