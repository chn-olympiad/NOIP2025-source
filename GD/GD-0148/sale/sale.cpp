#include<bits/stdc++.h>
#define int long long 
#define rep(i,a,b)	for(int i = (a);i<=(b);i++)
#define lep(i,a,b)	for(int i = (a);i>=(b);i--)
using namespace std; 
const int N = 5e3+10;
const int M = 998244353;
int n,m,a[N],ans;
int ans1,ans2;
int w[12],f[12][30];
struct node{
	int v,w;
}p[12];
inline bool check(int x){
	rep(i,1,n)	w[i] = 1;
	int _x = x,c = 1;
	while(_x){
		if(_x&1)	w[c]++;
		_x>>=1;
		c++;
	}
	rep(i,1,n)	p[i] = node{w[i],a[i]};
	sort(p+1,p+1+n,[](node _,node __){
		if(_.w*__.v == __.w*_.v){
			return _.w>__.w;
		}
		return	_.w*__.v>__.w*_.v;
	});
	int y = m;
	ans1 = 0;
	rep(i,1,n)	if(y>=p[i].v)	ans1+=p[i].w,y-=p[i].v;
	rep(i,0,n)	rep(j,0,m)	f[i][j] = 0;
	rep(i,1,n){
		rep(j,1,m){
			f[i][j] = max(f[i][j],f[i-1][j]);
			if(j>=p[i].v)
			f[i][j] = max(f[i][j],f[i-1][j-p[i].v]+p[i].w);
		}
	}
	ans2 = f[n][m];
	if(ans1 == ans2)	return 1;
	return 0;
}
inline int qpow(int a,int b){
	int c = 1;
	while(b){
		if(b&1)	c = c*a%M;
		a = a*a%M;
		b>>=1;
	}
	return c;
}
inline void solve(){
	cin>>n>>m;
	rep(i,1,n)	cin>>a[i];
	sort(a+1,a+1+n,less<int>());
	if(m == 2){
		ans = 0;
		rep(i,1,n){
			int mx = 0;
			if(i != n)	mx = a[n];
			else mx = a[n-1];
			if(a[i]*2>mx){
				int cnt = 0;
				rep(j,1,i-1){
					if(a[i]+a[j]>=mx){
						cnt++;
					}
				}
				int op = !(a[i]>=mx);
				ans = ((ans+qpow(2,i-1-cnt)*(qpow(2,cnt)-op)%M)%M+M)%M;
			}
			else{
				ans = (ans+qpow(2,i-1)%M)%M;
			}
		}
		ans = (ans+1)%M;
		cout<<ans<<"\n";
	}
	else{
		ans = 0;
		rep(i,0,(1ll<<n)-1)	ans+=check(i),ans%=M;
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);	cout.tie(NULL);
	int C,T;	cin>>C>>T;
	while(T--)	solve();
	return 0;
}
