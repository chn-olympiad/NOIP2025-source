#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int Maxn=1e5+6,N=1e5;
const int Mod=998244353;
int c,T;
int n,m;
int a[Maxn]; 

inline ll ksm(ll a,int b,int mod){
	ll z=1;
	while(b){
		if(b&1) z=z*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return z;
}
ll fac[Maxn],ifac[Maxn];

inline ll Binom(int x,int y){
	if(y>x or x<0) return 0;
	return fac[x]*ifac[y]%Mod*ifac[x-y]%Mod;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	scanf("%d%d",&c,&T);
	
	fac[0]=1;
	for(int i=1;i<=N;i++) fac[i]=fac[i-1]*i%Mod;
	ifac[N]=ksm(fac[N],Mod-2,Mod);
	for(int i=N-1;~i;i--) ifac[i]=ifac[i+1]*(i+1)%Mod; 
	
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		sort(a+1,a+n+1,[](int x,int y){
			return x>y;
		});
		
		ll ans=ksm(2,n,Mod);
		int l=0;
		for(int i=1;i<=n;i++){
			while(a[l+1]>=2*a[i]) ++l;
			
			for(int j=1;j<=i-1-l;j++){
				// 枚举前面抛到后面的数
					// 枚举抛向后面数中的最大数
					int x=2*i-m-2*j,y=m-i-1+j;
					
					// x:1, y:2
					
					if(x>=0 and y>=0){
//						cout<<"here "<<i<<" "<<j<<" "<<x<<" "<<y<<" "<<l <<"\n";  
						int r=n+1;
						for(int k=l+1;k<i;k++){
							if(a[k]==a[i]) continue;
							ll ret=Binom(l,y)*Binom(i-1-k,j-1)%Mod;
							while(r>i and  a[r-1]+a[i]<a[k]) --r;
							ret=ret*ksm(2,n-r+1,Mod)%Mod;
						
							ans=(ans-ret+Mod)%Mod;
//							cout<<"help "<<k<<" "<<ret<<"\n";
						} 
					}
					
				
			}
		}
		ans=(ans+Mod)%Mod;
		printf("%lld\n",ans); 
	}

	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 5
8 6 5 4 4

0 1
5 8
220765287 220765287 385102324 274559302 441530574



483903342 335678433 251607302 241951671 241951671

0 1
3 2
1 3 5


15 min 过 T1，很慢了。。。
 
o_i=a_i/w_i

先按性价比排序，后按 a_i 排序，最后按编号排序
依次选择，使得最后得到的 a_i 总和最大：

w_i\in {1,2}

该策略不能得到原价最大值当且仅当：

m=2 时，最多选两个，直接判断即可
A 性质： 无论怎样，购买到的都是最大的，答案是 2^n。 

猜测：最后若选满了，是否一定是最大值？

2 2 1 1 2 1 (1) 2 2 2 2 1
           (这里剩 1)
		   
按 a_i/w_i 排序后，若存在一点 i 使得其金钱恰好为 1，且后面一个 w=1 的位置为 j，
若存在 a_{i+1}>a_i+a_j，则方案是违法的。

考虑容斥，枚举位置 i，这样可以得出前面有多少个 w=1/w=2 的个数 
然后似乎就做完了？？？ 
 

*/
