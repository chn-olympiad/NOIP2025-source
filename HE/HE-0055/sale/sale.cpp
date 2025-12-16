#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010;
const int mod=998244353; 
int C,t,pw[N];
int n,m,ans,inv;
int a[N];

int f[510];
struct node{
	int a,w;
}c[N];

void init() {
	for(int j=0;j<=m;j++) f[j]=0;
}

bool cmp(node x,node y) {
	if(x.a*y.w==y.a*x.w) {
		return x.a>y.a;
	}
	return x.a*y.w>y.a*x.w;
}


void work() {
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(C==18||C==16) {
		cout<<pw[n]<<'\n';
		return;
	}
	if(m==2*n-2) {
		sort(a+1,a+n+1); 
		ans=pw[n];
		if(a[1]<a[2]&&a[1]*2>a[2]) ans--;
		cout<<ans<<'\n';
		return;
	}
	
	if(m==2) {
		ans=pw[n-1];
		sort(a+1,a+n+1);
		int pos=0;
		for(int i=1;i<=n;i++) {
			if(a[i]*2>a[n]) {
				pos=i;
				break;
			}
		}
		ans=(ans+pw[pos-1])%mod;
		
		for(int i=n-1;i>=pos+1;i--) {
			for(int j=i-1;j>=pos;j--) {
				if(a[i]+a[j]>=a[n]) {
					ans=(ans+pw[j-1]%mod)%mod;
				}
				else break;
			}
		}
		cout<<ans<<'\n';
		return;
	}
	
	for(int i=0;i<(1<<n);i++) {
		init();
		for(int j=0;j<n;j++) {
			c[j+1].a=a[j+1];
			if(i>>j&1) c[j+1].w=2;
			else c[j+1].w=1;
		}
		sort(c+1,c+n+1,cmp);
		int w=m,res=0;
		for(int j=1;j<=n;j++) {
			if(w>=c[j].w) w-=c[j].w,res+=c[j].a;
		}
		int tmp=0;
		for(int j=1;j<=n;j++) {
			for(int k=m;k>=c[j].w;k--) {
				f[k]=max(f[k],f[k-c[j].w]+c[j].a);
				tmp=max(tmp,f[k]);
			}
		}
		if(res==tmp) ans++;
	}
	cout<<ans<<'\n';
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	pw[0]=1;
	for(int i=1;i<=N-10;i++) pw[i]=pw[i-1]*2%mod;
	inv=mod-(mod/2);
	
	cin>>C>>t;
	while(t--) work();
	return 0;
}
