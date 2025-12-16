#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(ll i=a;i<=b;i++)
#define ll long long
const int maxn=5e4+3;
#define per(i,a,b) for(int i=a;i>=b;i--)
#define ull unsigned long long
const ull mod=18446744073709551615;
ll r(){
	ll x=0;char c;int si=1;
	while(!isdigit(c)){
		if(c=='-')si=-1;
		c=getchar();	
	}
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^'0'),c=getchar();
	return x*si;
}
ull a[maxn];
ull sum[maxn];
ll f(int x,int y){
	return sum[y]-sum[x-1];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=r();
	rep(i,1,n){
		a[i]=r();
		sum[i]=sum[i-1]+a[i];
	}
	int q=r();
	while(q--){
		int L=r(),R=r();
		ull ans=0;
		rep(i,1,n){
			ll k=-1e15;
			per(l,i,1){
				rep(r,i,n){
					if(r-l+1<L)continue;
					if(r-l+1>R)break;
					if(f(l,r)>k){
						k=f(l,r);
					}		
				}	
			}
			ll tmp=k*i;
			ull res=0;
			if(tmp<0){
				res=mod-tmp;res++;
			}
			else res=tmp;
			ans^=tmp;
		}
	printf("%llu\n",ans);
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

