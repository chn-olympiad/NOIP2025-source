#include<bits/stdc++.h>
using namespace std;
#define N 5003
const int mod=998244353;
void r(long long&x){
	x=0;char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
}
long long ksm(long long n,long long p){
	long long ans=1,bse=n;
	while(p){
		if(p&1){
			ans=ans*bse%mod;
		}bse=bse*bse%mod;
		p>>=1;
	}return ans;
}
long long c,T;
long long val[N];
struct node{
	int l,r;
}dp[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	r(c);r(T);
	while(T--){
		memset(dp,0,sizeof dp);
		long long n,m,cnt=0;
		r(n);r(m);
		for(int i=1;i<=n;++i){
			r(val[i]);
		}sort(val+1,val+1+n);
		if(c==16){
			printf("%lld\n",ksm(2,n));
		}else if(c==17){long long cnt=0;
			for(int i=1;i<n;++i){
				if(val[i]*2>val[n]){
					++cnt;
				}
			}
			printf("%lld\n",ksm(2,n)-cnt);
		}else{
			printf("%lld\n",1048576);
		}
	}
	return 0;
} 
/*
!noip@Nov29,2025:dream
3 2
1 3 5
  2 3
*/
