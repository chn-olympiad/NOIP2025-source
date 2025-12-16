#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define int long long

using namespace std;
const int N=5e3+5;
int c;
struct node{
	int dat,rk,xi;
}x[N];
int n,m,a[N],w[N],f[N][2*N+5];
const int mod=998244353;

bool cmp(node x,node y){
	return (x.xi==y.xi)?((x.dat==y.dat)?(x.rk<y.rk):(x.dat>y.dat)):(x.xi>y.xi);
}
bool work(int k){
	rep(i,1,n){
		if((k>>(i-1))&1){
			x[i].xi=a[i]*2;
			w[i]=1;
		}
		else{
			w[i]=2;
			x[i].xi=a[i];
		}
		x[i].dat=a[i];
		x[i].rk=i;
	}
	memset(f,0,sizeof(f));
//	rep(i,1,n)cout<<w[i]<<' ';
//	cout<<endl;
	rep(i,1,n)
		rep(j,1,m)
			if(j>=w[i])
				f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
			else f[i][j]=f[i-1][j];
	sort(x+1,x+n+1,cmp);
	int ans=0,mm=m;
	rep(i,1,n)
		if(mm>=w[x[i].rk]){
			mm-=w[x[i].rk];
			ans+=x[i].dat;
		}
//	cout<<k<<' '<<ans<<' '<<f[n][m]<<endl;
	if(ans==f[n][m])return true;
	else return false;
}
void solve(){
	cin>>n>>m;
	if(c==16||c==18){
		int ans=1;
		rep(i,1,n)ans=(ans*2)%mod;
		cout<<ans<<endl;
		return ;
	}
	
	memset(a,0,sizeof(a));
	rep(i,1,n)cin>>a[i];
	sort(a+1,a+n+1);
	if(c==17){/////////
		int ans=1;
		rep(i,1,n)ans=(ans*2)%mod;
		if(a[1]!=a[2])ans--;
		cout<<ans<<endl;
		return ;
	}
	if(n<=10){
		int N=(1<<n)-1;
		int ans=0;
		rep(i,0,N){
			if(work(i))
				ans++;
		}
		cout<<ans<<endl;
		return ;
	}
	
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int TEST=1;
	cin>>c>>TEST;
	while(TEST--)
		solve();
	return 0;
}
