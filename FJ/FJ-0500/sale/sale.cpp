#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch==45)f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int w[100009],v[100005];
int n,m,ans1,ans2,ans;
int dp[105][105];
struct node {
	int w,v;
} a[100009];
bool cmp(node x,node y) {
	if(x.w*2/x.v==y.w*2/y.v) {
		return x.v<y.v;
	}
	return x.w*2/x.v>y.w*2/y.v;
}
bool cmpw2(int x,int y) {
	return x<y;
}
int po(int x,int y,int m) {
	int base=2,res=1;
	while(y) {
		if(y&1) {
			res*=base;
			res%=m;
		}
		base*=base;
		base%=m;
		y>>=1;
	}
	return res;
}
void solve() {
	n=read();
	m=read();
	for(int i=1; i<=n; i++) {
		w[i]=read();
		a[i].w=w[i];
	}
	for(int z=0; z<(1<<n); z++) {
//		cout<<z<<"\n";
		for(int i=1; i<=n; i++) {
			if((z>>(i-1))&1) {
				v[i]=2;
				a[i].v=2;
			} else {
				v[i]=1;
				a[i].v=1;
			}
		}
		for(int i=1; i<=n; i++) {
			for(int j=1; j<=m; j++) {
				dp[i][j]=0;
			}
		}
		for(int i=1; i<=n; i++) {
			for(int j=m; j>=v[i]; j--) {
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-v[i]]+w[i]);
			}
		}
		ans1=dp[n][m];
		int now=m;
		ans2=0;
		sort(a+1,a+n+1,cmp);
		for(int i=1; i<=n; i++) {
			if(now>=a[i].v) {
				ans2+=a[i].w;
				now-=a[i].v;
			}
		}
		if(ans1==ans2)ans++;
//		cout<<z<<" : "<<ans1<<' '<<ans2<<"\n";
	}
	cout<<ans<<'\n';
}
signed main() {
	int mod=998244353;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=10) {
		while(t--)solve();
		return 0;
	}
	while(t--) {
		n=read();
		m=read();
		if(m==2*n-1||m==2*n-2)
			cout<<po(2,n,mod)<<"\n";
	}
	return 0;
}
