/*
考虑什么时候买不到原价总和最高的糖果
最后一颗如果买的定价为 2，则一定买的到
第一种可能：
	最后一颗买的定价为 1 且买到某个时刻自己手里只有一块钱但遇到一颗定价为 2 的糖果，
	且这个时刻前买的最后一颗定价为 1 的糖果与还没买的糖果中第一颗定价为 1 的糖果原价之和比定价为 2 的那颗便宜 
	类似：
	原价:   b1 b2 b3 b4 ... b(k-1) bk b(k+1) b(k+2) ... b(r-1) br b(r+1) ... b(p-1) bp b(p+1) ...
	{w}:    w1 w2 w3 w4 ... w(k-1)  1      2      2 ...      2  2      2 ...      2  1 w(p+1) ...
	是否买:  1  1  1  1 ...      1  1      1      1 ...      1  0      0 ...      0  1      0 ...
	且 bk+bp<br
第二种可能：
	某一颗买的定价为 1 且后面的糖果定价全为 2 而自己手里只有奇数块钱
	且第一颗买不了的定价为 2 的糖果比最后一颗买的定价为 1 的糖果贵
	类似：
	原价:   b1 b2 b3 b4 ... b(k-1) bk b(k+1) b(k+2) ... b(r-1) br b(r+1) ...
	{w}:    w1 w2 w3 w4 ... w(k-1)  1      2      2 ...      2  2      2 ...
	是否买:  1  1  1  1 ...      1  1      1      1 ...      1  0      0 ...
	且 bk<br 
*/
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define gc getchar()
#define pc(x) putchar(x)
inline ll rd(){ll x=0;char c=gc;while(c<48||c>57) c=gc;while(c>47&&c<58) x=x*10+(c^48),c=gc;return x;}
inline void ot(ll x){if(x>9) ot(x/10),pc((x%10)^48);else pc(x^48);}
ll c,t,n,m,a[5009],u[5009],v[5009];//u[i]=i!,v[i]=(i!)^-1 (mod 998244353)
const ll mod=998244353;
inline ll p(ll a,ll b){return !b?1:b==1?a:b&1?p(a*a%mod,b>>1)*a%mod:p(a*a%mod,b>>1);}
int main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	c=rd(),t=rd();
	u[0]=1;
	for(ll i=1;i<=5005;++i) u[i]=u[i-1]*i%mod;
	v[5005]=p(u[5005],mod-2);
	for(ll i=5004;i>=0;--i) v[i]=v[i+1]*(i+1)%mod;
	while(t--){//计算有多少种不满足的情况然后用 2^n 去减 
		n=rd(),m=rd();
		ll ans=0; 
		for(int i=0;i<n;++i) a[i]=rd();
		sort(a,a+n,greater<int>());
		//第一种情况 
		for(ll r=0,e=0;r<=min(n-1,m-2);++r){
			while(e<n&&a[e]*2>a[r]) ++e;
			/*
			a[0]~a[r-1]:不管定价 1 还是 2 都在 a[r] 前面
			a[r+1]~a[e-1]:定价 1 则在 a[r] 前面，定价 2 则在 a[r] 后面
			a[e]~a[n-1]:不管定价 1 还是 2 都在 a[r] 后面 
			则 bk 在 a[0]~a[e-1] 中，b(k+1)~b(r-1) 在 a[0]~a[r-1] 中，b(r+1)~b(p-1) 在 a[r+1]~a[n-1] 中，bp 在 a[e]~a[n-1]中
			且 bk+bp<a[r]
			而 a[0]~a[r-1]>=a[r]，所以 bk 在 a[r+1]~a[e-1] 中，且 a[k+1]~a[e-1] 定价都为 2
			且 a[e]~a[p-1] 定价都为 2
			也就是说 a[k+1]~a[p-1] 定价都为 2，也就都不会被买
			而 a[p+1]~a[n-1] 都不会被买，a[0]~a[r-1] 都会被买 
			a[r+1]~a[k-1] 如果定价为 1 就会被买，否则不会 
			所以被买的是 a[0]~a[r-1],{a[r+1]~a[k-1]中定价为 1 的},a[k],a[p]
			定价分别是 w[0]~w[r-1] 随意，w[r] 为 2，w[r+1]~w[k-1] 随意，w[k] 为 1，w[k+1]~w[p-1] 为 2，w[p] 为 1，w[p+1]~w[n-1] 随意 
			且 (w[0]+...+w[r-1])+(w[r+1]~w[k-1]中 1 的个数)+1+1=m，也就是 (w[0]~w[r-1]中 2 的个数)+(w[r+1]~w[k-1]中 1 的个数)=m-r-2 
			且 a[k]+a[p]<a[r] 
			*/
			for(ll k=max(r+1,m-r-1),p=n,o=1;k<=e-1;++k){//这里的 "p" 为 p_min 
				while(p>e&&a[p-1]+a[k]<a[r]) --p,o<<=1,o>=mod&&(o-=mod);
				if(a[k]==a[r]) continue;
				//(2^(n-p)-1)*C(k-1,m-r-2)=(o-1)*(k-1)!/(m-r-2)!/(k-m+r+1)!
				ans+=o*u[k-1]%mod*v[m-r-2]%mod*v[k-m+r+1]%mod;//本来是o-1，合并第二种后写为o 
				if(ans>=mod) ans-=mod;
			}
		}
		/*
		//第二种情况（代码中合并到第一种情况） 
		for(ll r=0,e=0;r<=min(n-1,m-2);++r){
			while(e<n&&a[e]*2>a[r]) ++e;
			/\*
			a[0]~a[r-1]:不管定价 1 还是 2 都在 a[r] 前面
			a[r+1]~a[e-1]:定价 1 则在 a[r] 前面，定价 2 则在 a[r] 后面
			a[e]~a[n-1]:不管定价 1 还是 2 都在 a[r] 后面 
			而又因为 bk<br，所以 bk 在 a[r+1]~a[e-1] 中 
			容易看出 w[0]~w[r-1] 随意，w[r] 为 2，w[r+1]~w[k-1] 随意，w[k] 为 1，w[k+1]~w[e-1] 为 2，w[e]~w[n-1] 也为 2
			且 (w[0]+...+w[r-1])+(w[r+1]~w[k-1]中 1 的个数)+1+1(这个 1 是用不掉的一块钱)=m，也就是 (w[0]~w[r-1]中 2 的个数)+(w[r+1]~w[k-1]中 1 的个数)=m-r-2 
			*\/
			for(ll k=max(r+1,m-r-1);k<=e-1;++k){
				if(a[k]==a[r]) continue;
				//C(k-1,m-r-2)=(k-1)!/(m-r-2)!/(k-m+r+1)!
				ans+=u[k-1]*v[m-r-2]%mod*v[k-m+r+1]%mod;
				if(ans>=mod) ans-=mod;
			}
		}
		*/
		ans=(p(2,n)-ans%mod+mod)%mod;
		ot(ans),pc('\n'); 
	}
	return 0;
}
