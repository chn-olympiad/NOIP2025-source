#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i,a,b) for(int i = a;i <= b;++i)
#define per(i,a,b) for(int i = b;i >= a;--i)
#define N 5005
const ll mod = 998244353;
ll ksm(ll a,ll b){
	ll res = 1;
	while(b){
		if(b & 1)(res *= a) %= mod;
		(a *= a) %= mod;
		b >>= 1;
	}
	return res;
}
ll c,t,n,m,a[N],res,pw2[N],fac[N],ifac[N],qu[N][N];
ll sch(ll p[],ll q){
	ll l = 1,r = n,res = n + 1;
	while(l <= r){
		ll mid = (l + r) >> 1;
		if(p[mid] < q)l = mid + 1;
		else res = mid,r = mid - 1;
	}
	return res;
}
ll C(ll n,ll m){
	if(n < m || n < 0 || m < 0)return 0;
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	pw2[0] = fac[0] = fac[1] = ifac[0] = ifac[1] = 1; 
	rep(i,1,5000)pw2[i] = pw2[i - 1] * 2 % mod,fac[i] = fac[i - 1] * i % mod;
	ifac[5000] = ksm(fac[5000],mod - 2);
	per(i,2,4999)ifac[i] = ifac[i + 1] * (i + 1) % mod;
	rep(p,0,5000){
		qu[p][0] = 1;
		qu[p][1] = C(p,1);
		rep(q,2,5000){
			qu[p][q] = qu[p][q - 2] + C(p,q);
			qu[p][q] %= mod;
		}
	}
	while(t--){
		scanf("%lld%lld",&n,&m);
		res = 1;
		rep(i,1,n)scanf("%lld",&a[i]),(res *= 2) %= mod;
		if(m == 1){
			printf("%lld\n",res);
			continue;
		}
		sort(a + 1,a + n + 1);//编号是对称的稳不稳定不重要 
		rep(i,1,n){
			rep(j,0,i - 1){
				if(a[j] == a[i] || a[i] + a[j] + 1 > a[n])continue;
				ll mres = 0;
				//比b还小的直接随机掉一定买不到 
				//原来a> >b 之间的全部价值为2不然买不到b
				//看比a大的
				/*
				前面的要把价格消耗掉m-2
				>= 2a的要么贡献1，要么贡献2
				a+b<且<2a的选k+l过去 
				a<=且<2a要么贡献1要么贡献0
				*/ 
//				cout << j << " " << i << endl;
				ll pa = i + 1,pab = sch(a,a[i] + a[j] + 1),p2a = sch(a,2 * a[i]);
//				cout << pa << " " << pab << " " << p2a << endl;
				ll M = m - (n - p2a + 1) - 2;//可用
				ll wh = n - pa + 1,m0 = p2a - pab;//wh是可用个数,其中m0个可以选择012,剩下的选01 
				rep(s,0,m0){
					ll x = M - (m0 - s);
					if(x < 0)continue;
					if(x < 2 * (min(s - 1ll,x / 2) + 1))mres = (mres + C(m0,s) * (qu[wh - m0][x])) % mod;
					else mres = (mres + C(m0,s) * (qu[wh - m0][x] - qu[wh - m0][x - 2 * (min(s - 1ll,x / 2) + 1)])) % mod;
//					rep(k,0,min(s - 1ll,x / 2)){
//						mres = (mres + C(m0,s) * (C(wh - m0,x - 2 * k)) % mod) % mod;
//					}
				} 
				
				res -= mres * pw2[max(j - 1,0)] % mod;
				res %= mod;
			}
		}
		printf("%lld\n",(res % mod + mod) % mod);
	}
	return 0;
}

