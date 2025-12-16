#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define vec vector
#define il inline
#define ll long long
#define ull unsigned long long
#define lwz lower_bound
#define lowbit(x) (x&(-x))
using namespace std;
const int N=5e3+5;
const int mod=998244353;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)(res*=a)%=mod;
		(a*=a)%=mod,b>>=1;
	}
	return res;
}
int sjd,n,m,a[N],fac[N<<1],inv[N<<1],cnt[N],cnt2[N],cnt3[N],pos,dp[N][N<<1],p[N],w[N],f[N<<1];
void init(int n){
	fac[0]=inv[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
	inv[n]=qpow(fac[n],mod-2);
	for(int i=n-1;i>=1;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
	if(n<m||n<0||m<0)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
bool cmp(int x,int y){
	if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
	if(a[x]!=a[y])return a[x]>a[y];
	return x<y;
} 
void dfs(int t){
	if(t==n+1){
		for(int i=1;i<=n;i++)p[i]=i;
		sort(p+1,p+1+n,cmp);
		for(int i=0;i<=m;i++)f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		int op=f[m],res=m,sum=0;
		for(int i=1;i<=n;i++){
			int x=p[i];
			if(res>=w[x])sum+=a[x],res-=w[x];
		}
		if(sum==op){
			pos++;pos%=mod;
		}
		return;
	} 
	w[t]=1;
	dfs(t+1);
	w[t]=2;
	dfs(t+1);
	w[t]=0;
}
il void work(){
	cin>>n>>m;pos=0;
	int maxx=0,minn=1e9;
	for(int i=1;i<=n;i++)cin>>a[i],maxx=max(maxx,a[i]),minn=min(minn,a[i]);
	sort(a+1,a+1+n);

	if(n<=10){
		pos=0;
		dfs(1);
		cout<<pos<<'\n';
		return;	
	}
	if(maxx==minn){
		int res=1;
		for(int i=1;i<=n;i++)res=(res*2)%mod;
		cout<<res<<'\n';
		return;
	}	 
	int ans=0;
	for(int i=1;i<=n;i++){
		cnt[i]=cnt2[i]=cnt3[i]=0;
		for(int j=1;j<=n;j++){
			if(j!=i&&a[j]*2>a[i]){
				if(a[j]>a[i]){
					cnt[i]++;
				}
				else if(a[j]<a[i])cnt2[i]++;
				else if(a[j]==a[i]){
					if(j<i)cnt[i]++;
					else cnt3[i]++;
				}
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=cnt2[i];j++){
			for(int k=0;k<=cnt3[i];k++){
				(ans+=(m-1-j-k<0? 0:dp[cnt[i]][m-1-j-k])*C(cnt2[i],j)%mod*C(cnt3[i],k)%mod*qpow(2,n-1-cnt[i]-cnt2[i]-cnt3[i])%mod)%=mod;
			}
		}
	}
	cout<<(qpow(2,n)+mod-ans)%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	init(N*2-10);
	dp[0][0]=1;
	for(int i=1;i<=N-5;i++){
		for(int j=i;j<=i*2;j++){
			dp[i][j]=(dp[i-1][j-1]+(j>=2? dp[i-1][j-2]:0))%mod;
		}
	}
	int TTT=1;cin>>sjd>>TTT;
	while(TTT--)work();
	return 0;
} /*
要么m的钱用完了，要么1为代价的被选的点的原价全都大于2为代价的没选的点的原价
先想个多项式复杂度的啊。。现在的难点是被选和不被选我不好知道
想想什么情况下它会备选
若他的代价是1，则代价为1且大于它和大于等于他的两倍且代价为2的总和小于等于m-1；
否则，代价为1大于他的二分之一的 和大于它的代价为2的综合小于m-2
也就是说如果一个点的代价为2，则他要么被选，要么原价比其他小，否则他的代价不能为2 
但是还有一个钱是否用完的条件,应该是一个O(n*m)的dp
考虑这个实在是太麻烦了，这么多信息根本无法记录啊
只考虑前i个的话，它就会有后效性。	 
有没有什么方法可以不管它是否被选？ 

 
从性质b开始想。。
这种情况就是一开始会把所有为1的选了 
只有当一个数代价为2是才有可能不合法
所以在大于ai/2 的里面选一些数为1，选一些数为2，他们会比i先选，如果他们的代价之和为m-1，
且有代价为1的 比a_i小的，那么就不合法。可是就算求出来每个数的不合法的方案，也不好求总的啊
等一下，我们是不是可以考虑只在它是不合法的，最大的时候才求？
现在会多算一种方案，就是最后价值为m-1，但是后面还有价格为1的 
而且现在这个狮子还是个卷积。优化不了。。。 
目前只能过性质b
性质b就是所有cnt加起来等于n-1，那么现在唯一的问题就是那个了
怎么处理两个加起来更优的情况 
就是后面的数如果加上去会更优的话，它只能选2
但是因为我不知道cnt2那一档选了哪些，所以我无法得出后面哪些只能选2！
能否熔池掉这种情况？ 
所以我还得枚举一位，就是那一档里面的最大值是多少。。。。。。。。。。。。。。。。。 
成功被这道技术送退役了。赛前还在la群里说希望把技术放T2，还以为回响去年t2一样简单，结果好难。 
真放了又不开心了
1 1
10 7
306886133 33439733 268810986 299063853 388882702 265624120 304829202 265624120 268810986 323877324

1 1
5 2
314776864 314776864 569094884 254318020 284547442


*/
