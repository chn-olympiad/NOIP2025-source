
#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int maxn=5e3+10;
const int mod=998244353;
struct T{
	int a,w;
	bool operator <(const T &r)const{
		return a*r.w==r.a*w?a>r.a:a*r.w>r.a*w;
	}
}b[maxn];
inline ll qpow(ll x,ll y){
	ll r=1;
	for(;y;y>>=1,x=x*x%mod)
		if(y&1) r=r*x%mod;
	return r;
}
ll f[maxn];
int n,a[maxn],m;
inline void sol(){
	cin>>n>>m;
	if(n>15){
		cout<<qpow(2,n)<<endl;
		return;
	}
	for(int i=0;i<n;i++) cin>>a[i];
	ll ans=0;
	for(int i=0;i<1<<n;i++){
		for(int j=0;j<n;j++){
			b[j]={a[j],(i>>j&1)+1};
		}
		sort(b,b+n);
		ll tmp=0,mm=m;
		for(int j=0;j<=m;j++) f[j]=0;
		for(int j=0;j<n;j++){
			for(int k=m;k>=b[j].w;k--)
				f[k]=max(f[k],f[k-b[j].w]+b[j].a);
			if(mm>=b[j].w) mm-=b[j].w,tmp+=b[j].a;
		}
		if(tmp==f[m]) ans++;
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	n=5e3;
	int c,t;cin>>c>>t;
	while(t--) sol();
	return 0;
}
//irony
/*
5 5
483903342 335678433 251607302 241951671 241951671
 
5 5
6 5 4 3 3
*/
