#include <bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
#define PII pair<int,int>
#define mk make_pair
#define PLI pair<ll,int>
#define x first
#define y second
#define N 5005
#define mod 998244353	
using namespace std;
struct mint{
	int x;
	mint(ll y=0,bool fg=0){
		if(fg)x=(int)(y);
		else x=(int)((y%mod+mod)%mod);
	}
};
mint operator +(mint a,mint b){
	int res=a.x+b.x;
	if(res>=mod)res-=mod;
	return mint(res,1);
}
mint operator -(mint a,mint b){
	int res=a.x-b.x;
	if(res<0)res+=mod;
	return mint(res,1);
}
mint operator *(mint a,mint b){
	return mint(1ll*a.x*b.x%mod,1);
}
mint operator +=(mint &a,mint b){
	a=a+b;
	return a;
}
mint operator -=(mint &a,mint b){
	a=a-b;
	return a;
}
mint operator *=(mint &a,mint b){
	a=a*b;
	return a;
}
mint ksm(mint a,ll b){
	mint res(1,1);
	for(;b;b>>=1,a*=a)
		if(b&1)res*=a;
	return res;
}
int c,tt;
int n,m,a[N];
mint g[N][N];
mint dd[N];
mint jie[N],inv[N];
mint poww[N];
mint C(int n,int m){
	if(n<m||n<0||m<0)return 0;
	return g[n][m];
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	if(m==1){
		cout<<ksm(2,n).x<<'\n';
		return ;
	}
	sort(a+1,a+n+1);
	mint ans=0;
	for(int i=n;i>=1;--i){
		int wei=0;
		for(int j=i;j>=1;--j){
			if(a[j]<=1.0*a[i]/2.0){
				wei=j;
				break;
			}
		}
		++wei;
		int p=0;
		for(int j=i-1;j>=wei;--j){
			mint sum=C(n-j-1,m-2-(n-i));
			while(p<wei&&a[p]<a[i]-a[j])++p;
			//a[p]<a[i]-a[j]
			if(p)
				ans+=(poww[p-1])*sum;
			// cerr<<j<<' '<<ans.x<<' '<<p<<' '<<wei<<"pp\n";
		}
		// cerr<<i<<' '<<ans.x<<' '<<a[i]<<'\n';
	}
	ans=ksm(2,n)-ans;
	cout<<ans.x<<'\n';
}
int main(){
	poww[0]=1;
	for(int i=1;i<=1e4;++i){
		poww[i]=poww[i-1]*2;
	}
	for(int i=0;i<=5e3;++i){
		g[i][0]=1;
		for(int j=1;j<=i;++j){
			g[i][j]=g[i-1][j]+g[i-1][j-1];
		}
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>tt;
	while(tt--){
		solve();

	}
	return 0;
}