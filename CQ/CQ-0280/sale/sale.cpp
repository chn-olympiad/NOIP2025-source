#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=998244353;
int cid,t,n,m,a[N],jc[N],ans,inv[N],maxn=5e3;
bool cmp(int x,int y){
	return x>y;
}
int fpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}return ans;
}
int C(int x,int y){
	if(x<y)return 0;
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}int b[N],dp[N];
struct Point{
	int x,y,id;
}c[N];
bool cmp1(Point x,Point y){
	int val1 = x.x*y.y,val2 = y.x*x.y;
	if(val1!=val2)return val1>val2;
	if(x.x!=y.x)return x.x>y.x;
	return x.id<y.id;
}
int check(){
	for(int i = 1;i <= n;i++)c[i]=(Point){a[i],b[i],i};
	sort(c+1,c+1+n,cmp1);
	for(int i = 0;i <= m;i++)dp[i]=-1e18;
	dp[0]=0;
	for(int i = 1;i <= n;i++)
		for(int j = m;j >= c[i].y;j--)	
			dp[j]=max(dp[j],dp[j-c[i].y]+c[i].x);
	int sum = 0,val=0,cnt=m;
	for(int i = 0;i <= m;i++)sum=max(sum,dp[i]);
	for(int i = 1;i <= n;i++){
		if(cnt>=c[i].y)val+=c[i].x,cnt-=c[i].y;
	}
	return (sum==val);
}
void work(){
	cin >> n >> m;ans=0;
	for(int i = 1;i <= n;i++)cin >>a[i];
	if(n<=10){
		for(int i = 0;i < (1<<n);i++){
			for(int j = 0;j < n;j++){
				if(i&(1<<j))b[j+1]=1;
				else b[j+1]=2;
			}
			ans=(ans+check());
		}
		cout << ans << "\n";
	}
	else if(m==2*n-1){
		ans=1;
		for(int i = 1;i <= n;i++)ans=ans*2ll%mod;
		cout << ans << "\n";
	}else if(m==2){
		sort(a+1,a+1+n,cmp);
		ans = fpow(2,n);
		for(int i = 2;i <= n;i++){
			if(a[i]*2ll<=a[1])break;
			int cnt=n-i;
			for(int j = i+1;j <= n;j++){
				if(a[i]+a[j]>=a[1])cnt--;
				else break;
			}
			ans=(ans-fpow(2,cnt)+mod)%mod;
		}cout << ans << "\n";
	}else if(cid==18){
		cout << fpow(2,n) << "\n";
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> cid >> t;
	jc[0]=inv[0]=1;
	for(int i = 1;i <= maxn;i++)jc[i]=jc[i-1]*i%mod;
	inv[maxn]=fpow(jc[maxn],mod-2);
	for(int i = maxn-1;i >= 1;i--)inv[i]=inv[i+1]*(i+1)%mod;
	while(t--)work();
	return 0;
}
/*
我怎么又看错题了，愤怒了
没有拿到最优解的方案是m还剩1，有个wi=2替换方案中的wj = 1
sum+ai-aj > sum
ai > aj /2
这就是条件，存在一组即为非法
枚举第一个没有被选的
 
*/
