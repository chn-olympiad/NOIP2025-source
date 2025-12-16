#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define int long long
#define pii pair<int,int>
#define x first
#define y second
const int N=2e5+10,mod=998244353,inf=5e8;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int n,m,a[N],dp[N];
pii b[N];
bool cmp(pii a,pii b){
	return a.x*b.y>b.x*a.y;
}
void solve(){
	cin>>n>>m;
	bool f=1,f2=1;
	rep(i,1,n) cin>>a[i];
	if(n<=10){
		sort(a+1,a+n+1,greater<int>());
		int ans=0;
		rep(i,0,(1<<n)-1){
			rep(j,1,n){
				b[j].x=a[j];
				if(i>>(j-1)&1) b[j].y=1;
				else b[j].y=2;
			}
			sort(b+1,b+n+1,cmp);
			int res=0,sum=0,mm=m;
			rep(i,1,n){
				if(mm>=b[i].y){
					mm-=b[i].y,res+=b[i].x;
				}
			}
			rep(i,0,m) dp[i]=0;
			rep(i,1,n){
				for(int j=m;j>=b[i].y;--j){
					dp[j]=max(dp[j],dp[j-b[i].y]+b[i].x);
				}
			}
			rep(i,1,m) sum=max(sum,dp[i]);
			if(sum==res) ++ans;
		}
		cout<<ans<<"\n";
		return ;
	}
	if(m==2){
		int mx=0,mx2=0,mx3=0;
		rep(i,1,n){
			if(a[i]>mx) mx3=mx2,mx2=mx,mx=a[i];
			else if(a[i]>mx2) mx3=mx2,mx2=a[i];
			else if(a[i]>mx3) mx3=a[i];
		}
		if(mx>=mx2*2) cout<<qpow(2,n)<<"\n";
		else if(mx2+mx3>mx) cout<<(qpow(2,n-1)+qpow(2,n-2))%mod<<"\n";
		else cout<<qpow(2,n)<<"\n";
		return ; 
	} 
	rep(i,2,n) if(a[i]!=a[i-1]){
		f=0;
		break;
	}
	rep(i,1,n) if(a[i]<=inf){
		f2=0;
		break;
	}
	if(f||m==2*n-1||f2){
		cout<<qpow(2,n)%mod<<"\n";
		return ;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
23

0 1
3 2
1 3 5
*/
