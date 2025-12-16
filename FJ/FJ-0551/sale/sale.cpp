#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3f
#define ulp(i,a,b) for(int i=a;i<=b;++i)
#define dlp(i,a,b) for(int i=a;i>=b;--i)
#define pb push_back
#define pii pair<int,int>
#define fir first
#define sec second
#define lowbit(x) (x&-x)
#define mod 998244353
inline int read() {
	char c=getchar();
	bool f=0;
	int num=0;
	while(!isdigit(c)) {
		if(c=='-')f=1;
		c=getchar();
	}
	while(isdigit(c)) {
		num=(num<<3)+(num<<1)+(c^48);
		c=getchar();
	}
	return f?-num:num;
}
inline ll readll() {
	char c=getchar();
	bool f=0;
	ll num=0;
	while(!isdigit(c)) {
		if(c=='-')f=1;
		c=getchar();
	}
	while(isdigit(c)) {
		num=(num<<3)+(num<<1)+(c^48);
		c=getchar();
	}
	return f?-num:num;
}
inline void write(int x) {
	if(x<0)putchar('-'),x=-x;
	int stk[50],top=0;
	do {
		stk[++top]=x%10;
		x/=10;
	} while(x);
	while(top)putchar('0'+stk[top--]);
}
inline void write(ll x) {
	if(x<0)putchar('-'),x=-x;
	int stk[50],top=0;
	do {
		stk[++top]=x%10;
		x/=10;
	} while(x);
	while(top)putchar('0'+stk[top--]);
}
using namespace std;
//m=2n-1
//只需要考虑2 2 2 2 2 2 2 的情况
// m=2n-2
//需要考虑 1 2 2 2 2 2 2
// 2 1 2 2  22 2 2 2 2
// 2 2 1 22  22 2 22
//m=2
//只能买1~2个糖果
//2n-1  1个点
// 2^n*n
ll c,T;
ll n,m,hanser=0;
ll a[5005];
ll dp[555555];
ll w[5005]; 
ll dpp() {
	//memset(dp,0,sizeof dp);
	ulp(i,1,n) {
		dlp(j,m,w[i]) {
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	ll ans=0;
	ulp(i,0,m)ans=max(ans,dp[i]);
	ulp(i,0,m)dp[i]=0;
	return ans;
}
ll tx(){
	vector<ll> tanxin;
	ulp(i,1,n)tanxin.pb(i);
	sort(tanxin.begin(),tanxin.end(),[&](ll x,ll y){
		if(w[y]*a[x]==w[x]*a[y]){
			if(a[x]==a[y])return x<y;
			return a[x]>a[y];
		}
		return w[y]*a[x]>w[x]*a[y];
	});
	ll W=m,ans=0;
	ulp(i,0,n-1){
		if(W>=w[tanxin[i]])W-=w[tanxin[i]],ans+=a[tanxin[i]];
	}
	return ans;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	T=read();
	while(T--) {
		hanser=0;
		n=read(),m=read();
		ulp(i,1,n)a[i]=readll();
		if(c==16){
			ulp(i,1,n){
				w[i]=2;
			}
			ll res=1;
			ulp(i,1,n)res=res*2%mod;
			if(dpp()!=tx())--res;
			write(res),putchar('\n');
			continue;
		}
		if(c==17){
			ulp(i,1,n)w[i]=2;
			ll res=1;
			ulp(i,1,n)res=res*2%mod;
			if(dpp()!=tx())--res;
			ulp(i,1,n){
				w[i]=1;
				if(dpp()!=tx())--res;
				w[i]=2;
			}
			write(res),putchar('\n');
			continue;
		}
		ulp(s,0,(1<<n)-1) {
			ll all=0;
			ulp(i,1,n){
				if(1<<(i-1)&s)all+=w[i]=2;
				else all+=w[i]=1;
			}
			if(all<=m)++hanser;
			else if(tx()==dpp())++hanser;
			if(hanser>=mod)hanser-=mod;
		}
		write(hanser),putchar('\n');
	}
	return 0;
}
