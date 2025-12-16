#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
#define int long long
int c,T,C[N][N],mul[N];
int n,m,a[N],ans,num[N];
bool cmp(int a,int b) {
	return a>b;
}
signed main() { 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	C[0][0]=mul[0]=1; //init
	for(int i=1;i<N;i++) {
		C[i][0]=1;
		mul[i]=mul[i-1]*2%mod;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	
	cin>>c>>T;
	while(T--) {
		ans=0;
		cin>>n>>m;
		bool fl=1;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			if(i>=2&&a[i]!=a[i-1]) fl=0; 
		}
		if(fl) {
			cout<<mul[n]<<'\n';
			continue;
		}
		sort(a+1,a+1+n,cmp);
		int s=0;
		for(int i=1;i<=n;i++) {
			while(a[s+1]>=a[i]*2) s++;
			int p=i-1,sum=0;
//			cout<<s<<":\n";
			for(int j=s+1;j<i;j++) {
				int v=m-i;
				num[j]=0;
				for(int k=0;k<=i-1-j;k++) if(v+k>=0) num[j]=(num[j]+C[j-1][v+k]*C[i-1-j][k]%mod)%mod;
				if(a[j]>a[i]) ans=(ans+num[j])%mod;
				sum=(sum+num[j])%mod;
			}
//			cout<<s<<" "<<sum<<endl;
			for(int j=i+1;j<=n;j++) {
				while(p>=s+1&&a[p]<=a[i]+a[j]) {
					sum=(sum-num[p]+mod)%mod;
					p--;
				}
				ans=(ans+sum*mul[n-j]%mod)%mod;
			}
		}
		ans=(mul[n]-ans+mod)%mod;
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
0 1
3 2
1 3 5

0 1000
5 4
246265333 244638229 387883731 1627104 222404964
5 2
314776864 314776864 569094884 254318020 284547442
5 5
483903342 335678433 251607302 241951671 241951671

*/
