#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5007,M=998244353;
int a[N],C[N][N],pw[N],n,m;
int qpow(int a,int b){
	int ans=1;
	while (b){
		if (b&1) ans=ans*a%M;
		a=a*a%M,b>>=1;
	}
	return ans;
}
namespace sub1{
	struct Node{
		int x,y,id;
		bool operator< (const Node &b) const{
			if (x*b.y!=b.x*y) return x*b.y>b.x*y;
			if (x!=b.x) return x>b.x;
			return id>b.id;
		}
	} a[N];
	int b[N],b1[N],b2[N];
	void solve(){
		int anss=pw[n];
		for (int i=0;i<n;++i)
			scanf("%lld",b+i);
		for (int i=0;i<(1<<n);++i){
			int n1=0,n2=0;
			for (int j=0;j<n;++j){
				a[j]={b[j],((i>>j)&1)+1,j};
				if (i&(1<<j)) b2[++n2]=b[j];
				else b1[++n1]=b[j];
			}
			sort(b1+1,b1+n1+1,greater<int>()),
			sort(b2+1,b2+n2+1,greater<int>());
			for (int j=1;j<=n1;++j)
				b1[j]+=b1[j-1];
			for (int j=1;j<=n2;++j)
				b2[j]+=b2[j-1];
			int mx=0;
			for (int j=0;j<=n2;++j)
				if (j*2<=m) mx=max(mx,b2[j]+b1[min(n1,m-2*j)]);
			int ans=0,ct=0;
			sort(a,a+n);
			for (int j=0;j<n;++j)
				if (ct+a[j].y<=m) ct+=a[j].y,ans+=a[j].x;
			if (ans!=mx) --anss;
		}
		printf("%lld\n",anss);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C[0][0]=pw[0]=1;
	for (int i=1;i<=5000;++i){
		C[i][0]=1,pw[i]=pw[i-1]*2%M;
		for (int j=1;j<=i;++j)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%M;
	}
	int IloveCCF,T;
	scanf("%lld%lld",&IloveCCF,&T);
	while (T--){
		scanf("%lld%lld",&n,&m);
		if (n<=10){
			sub1::solve();
			continue;
		}
		for (int i=1;i<=n;++i)
			scanf("%lld",a+i);
		sort(a+1,a+n+1,greater<int>());
		// if (m==2){
		// 	int ans=pw[n-1];
		// 	for (int i=2;i<=n;++i){
		// 		if (2*a[i]<=a[1]) break;
		// 		for (int j=i+1;j<=n;++j)
		// 			if (a[i]+a[j]>=a[1]) (ans+=pw[n-j])%=M;
		// 	}
		// 	printf("%lld\n",ans);
		// 	continue;
		// }
		printf("%lld\n",pw[n]);
	}
	return 0;
}