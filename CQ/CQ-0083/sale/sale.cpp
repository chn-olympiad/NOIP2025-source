#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,x,y) for(register int i=x;i<=(int)y;++i)
#define rep1(i,x,y) for(register int i=x;i>=(int)y;--i)
#define pb push_back
void in(int &x) {
	x=false;
	char c=getchar();
	while(c>'9'||c<'0') {
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=x*10+c-'0';
		c=getchar();
	}
}
int T=1;
const int N=5e3+10,mod=998244353;
int jc[N],inv[N];
int a[N],n,m;
int qmi(int x,int y) {
	int res=1;
	while(y) {
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int C(int n,int m) {
	if(n<m) return false;
	return jc[n]*inv[n-m]%mod*inv[m]%mod;
}
bool cmp(int x,int y) {
	return x>y;
}
int f[N][N],ff[N];
bool check() {
	rep(i,2,n) {
		if(a[i]!=a[i-1]) return false;
	}return 1;
}
void solve() {
	in(n),in(m);
	m--;
	int sum=qmi(2,n);
	rep(i,1,n) in(a[i]);
	sort(a+1,a+1+n,cmp);
	if(check()) {
		printf("%lld\n",sum);
		return;
	}
	rep(i,0,n) rep(j,1,m) f[i][j]=0;
	f[0][m]=1;
	rep(i,0,n-1) {
		rep(j,2,m) {
			if(j-1>=1) f[i+1][j-1]=(f[i+1][j-1]+f[i][j])%mod;
			if(j-2>=1) f[i+1][j-2]=(f[i+1][j-2]+f[i][j])%mod;
		}
	}
	ff[n]=1;
	rep1(i,n-1,1) ff[i]=(ff[i+1]+qmi(2,n-i))%mod;
	rep(i,0,n-2) {
		rep(j,1,m) {
			if(!f[i][j]) continue;
			int x=a[i+1];
			rep(k,j+i+1,n) {
				if(a[k]*2<=x) {
					break;
				}
				int dis=f[i][j]*C(k-(i+1)-1,j-1)%mod;
				if(!dis) continue;
				int cha=a[i+1]-a[k];
				if(cha==0) continue;
				int l=k+1,r=n,dd=-1;
				while(l<=r) {
					int mid=l+r>>1;
					if(a[mid]<cha) r=mid-1,dd=mid;
					else l=mid+1;
				}
				sum=(sum-dis)%mod;
				if(dd==-1) continue;
				dis=dis*ff[dd]%mod;
				sum=(sum-dis)%mod;
			}
		}
	}
	sum=(sum%mod+mod)%mod;
	printf("%lld\n",sum);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=inv[0]=1;
	rep(i,1,5000) jc[i]=jc[i-1]*i%mod;
	inv[5000]=qmi(jc[5000],mod-2);
	rep1(i,5000-1,1) inv[i]=inv[i+1]*(i+1)%mod;
	int sid;
	in(sid),in(T);
	while(T--) {
		solve();
	}
	return false;
}

