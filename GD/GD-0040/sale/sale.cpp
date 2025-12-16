#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define pii pair<ll,ll>
#define ve vector<ll>
#define fi first
#define se second
#define pb push_back
#define mid ((l+r)>>1)
#define lx (x<<1)
#define rx (x<<1|1)
using namespace std;
const ll N=5002,P=998244353;
ll T,n,m,a[N],A[N],B[N],pw[N],c[N][N];
void init(){
	pw[0]=1;
	for(ll i=1;i<N;i++)pw[i]=pw[i-1]*2%P;
	for(ll i=0;i<N;i++)
		for(ll j=0;j<=i;j++)
			c[i][j]=(j?c[i-1][j]+c[i-1][j-1]:1)%P;
}
void slv(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1,greater<ll>());
	fill(a+n+1,a+n+10,0),a[0]=1e9+1;
	if(m==1)return cout<<pw[n]<<'\n',void();
	ll ans=0;
	for(ll i=1;i<=n;i++)//q==1
		for(ll x=1;x<i;x++)//p+1
			for(ll y=0;y<x;y++){//p
				ll p=(m-1)/2;
				if(a[i]<a[x]&&a[x]<2*a[i]&&x==p+1&&y==p)
					(ans+=pw[n-i])%=P;
			}
	for(ll i=2;i<=n;i++)//q
		for(ll j=1;j<i;j++)//q-1
			for(ll x=1;x<j;x++)//p+1
				if(a[x]<a[j]*2&&a[x]>a[i]+a[j])
					for(ll p=0;p<=n&&p+p<=m;p++){
						ll q=m-p-p;
						if(q>=2&&x>=p+1&&j-1-(p+1)>=q-2){
							(ans+=c[x-1][p]*c[j-1-(p+1)][q-2]*pw[n-i])%=P;
						}
					}
	cout<<(pw[n]-ans+P)%P<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T>>T,init();
	while(T--)slv();
	return 0;
}
/*

q==1,b_q<a_{p+1}<=2b_{q}-1

q>1,
b_{q-1}+b_q<a_{p+1}<=2b_{q-1}-1





p+q=i
2p+q=n
p=n-i,q=2i-n

a_1>a_2>...>a_n
x>2y -> x

2y>x>y ,{x:2,y:1} -> y


\min_{i=0}^{m/2}(f_i+g_{m-2i})


a_p<b_{q+1}+b_{q+2} -> p--,q+=2
a_{p+1}>b_{q-1}+b_q -> p++,q-=2

2p+q==m,q=m-2p

a_p>=a_{p+1}
b_q>=b_{q+1}


a_p>=b_{q+1}+b_{q+2}
b_{q-1}+b_q>=a_{p+1}

a_p>=2b_{q+1}
a_{p+1}<2b_{q-1}

a_p>=max(2b_{q+1},b_{q+1}+b_{q+2})
a_{p+1}<=min(2b_{q-1}-1,b_{q-1}+b_q)

a_p>=2b_{q+1} -> a_p>=max(2b_{q+1},b_{q+1}+b_{q+2})
a_{p+1}<=b_{q-1}+min(b_{q-1}-1,b_q)

b_{q-1}>b_q -> a_{p+1}<=b_{q-1}+b_p

b_{q-1}==b_q,


a_p>=2b_{q+1}
b_{q-1}+b_q<a_{p+1}<=2b_{q-1}-1

q-1>p+1

2p+q=m
p+q
a_p,b_q

5 0 0 0 0
3 1 0 0 0

0
3 1

5
0

*/
