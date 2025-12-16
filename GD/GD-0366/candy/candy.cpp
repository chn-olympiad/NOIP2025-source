#include<bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(int i=a;i<=(b);i++)
#define ROF(i,a,b) for(int i=b;i>=(a);i--)
#define ll long long
#define ull unsigned long long
#define lb long double
const int N=1e6+10;
const ll mod=1e9+10;
const ll inf=1e18+10;
using Vl=vector<ll>;
using PI=array<ll,2>;
using PII=array<ll,3>;
ll n,m,f[N],w[N],v[N],ct,ans=0,pre[N];
PI a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n>>m;
	FOR(i,1,n) cin>>a[i][0]>>a[i][1];
	if(m<=10000){
		FOR(i,1,n){
			w[++ct]=a[i][0],v[ct]=1;
			ll c=m/(a[i][0]+a[i][1]);
			for(int p=1;p<=c;p*=2){
				w[++ct]=(a[i][0]+a[i][1])*p,v[ct]=p*2;
				c-=p;
			}
			if(c) w[++ct]=(a[i][0]+a[i][1])*c,v[ct]=c*2;
		}
		//FOR(i,1,ct) cout<<w[i]<<'\n'; 
		FOR(i,1,ct) ROF(j,w[i],m) f[j]=max(f[j],f[j-w[i]]+v[i]);
		cout<<f[m]<<'\n';return 0;
	}
	sort(a+1,a+n+1,[&](const PI& x,const PI& y){return x[0]+x[1]<y[0]+y[1];});
	ll res=0,ans=0,H=a[1][0]+a[1][1];
	sort(a+1,a+n+1);a[0][0]=0;
	FOR(i,0,n){
		res+=a[i][0];
		if(res>m) break;
		ans=max(ans,((m-res)/H)*2+i);
	}
	cout<<ans<<'\n'; 
	return 0;
}
/*
2 10
4 1
3 3
*/ 
