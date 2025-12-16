#include<bits/stdc++.h>
using namespace std;
#define int long long
#define sc(a) scanf("%lld",&a)
#define scan(a,b) scanf("%lld%lld",&a,&b)
#define put(a) printf("%lld\n",a)
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
const int mod=998244353;
int n,m,k,t,s,l,r;
const int N=1e4+10;
const int inf=1e18+2;
int a[N],b[N];
unsigned long long ans,cnt;



int T;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	sc(n);
	rep(i,1,n){
		sc(a[i]);
		b[i]=b[i-1]+a[i];
	}
	sc(m);
	rep(i,1,m){
		scan(l,r);
		rep(j,1,n){
			int x=-inf;
			rep(k,l,r){
			
				for(int t=max(1ll,j-k+1);t+k-1<=n;t++){
		
					x=max(b[t+k-1]-b[t-1],x);
				}
			}
			cnt=x;
			ans=ans^(j*cnt);
		}
		cout<<ans<<"\n";
		
	}
	

	

	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
