#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4+5;
const int mod = 998244353;
int n,m,ans,ma;
int w[N],a[N];
bool vis[N];
struct candy {
	double x;
	int real,id,cheap;
} b[N];
bool cmp1(candy xx,candy yy) {
	if(xx.x==yy.x) {
		if(xx.real==yy.real) {
			return xx.id<yy.id;
		} else {
			return xx.real>yy.real;
		}
	} else {
		return xx.x>yy.x;
	}
}
bool vis1[N];
void dfs1(int k,int sum,int rmb) {
	if(rmb>m) {
		return;
	}
	if(k>n) {
		ma=max(ma,sum);
		return;
	}
	vis1[k]=1;
	dfs1(k+1,sum+a[k],rmb+w[k]);
	vis1[k]=0;
	dfs1(k+1,sum,rmb);
}
void dfs(int k) {
	if(k>n) {
		for(int i=1; i<=n; i++) {
			if(vis[i]==1) {
				b[i].x=1.0*a[i]/2;
				b[i].real=a[i];
				b[i].id=i;
				b[i].cheap=2;
				w[i]=2;
			} else {
				b[i].x=a[i];
				b[i].real=a[i];
				b[i].id=i;
				b[i].cheap=1;
				w[i]=1;
			}
		}
		sort(b+1,b+1+n,cmp1);
		ma=LLONG_MIN;
		dfs1(1,0,0);
		int now=m,sum=0;
		for(int i=1; i<=n; i++) {
			if(now>=b[i].cheap) {
				now-=b[i].cheap;
				sum+=b[i].real;
			}
		}
		if(sum==ma) {
//			for(int i=1; i<=n; i++) {
//				cout<<w[i]<<" ";
//			}
//			cout<<"\n";
			ans++;
			ans%=mod;
		}
		return;
	}
	vis[k]=1;
	dfs(k+1);
	vis[k]=0;
	dfs(k+1);
}
int quick_pow(int a,int b) {
	int result=1;
	cout<<b<<" ";
	while(b) {
		if(b&1) {
			result*=a;
			result%=mod;
		}
		a=a*a%mod;
		b>>=1;
		cout<<b<<" ";
	}
	return result;
}
signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		ans=0;
		cin>>n>>m;
		bool flag=1;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			if(i!=1&&a[i-1]!=a[i]) {
				flag=0;
			}
		}
		if(flag==1) {
			int x=quick_pow(2,n);
			cout<<x<<"\n";
		} else {
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}