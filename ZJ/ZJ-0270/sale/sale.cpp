#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=2e3+5,mod=998244353;

int ft,t,n,m,a[maxn],c[maxn][maxn];

bool cmp(int x,int y){return x>y;}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	c[0][0]=1;
	for(int i=1;i<maxn;i++){
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
		}
		c[i][0]=1;
	}
	
//	for(int i=1;i<20;i++){
//		for(int j=1;j<=i;j++){
//			cout<<c[i][j]<<' ';
//		}cout<<'\n';
//	}
	
	cin>>ft>>t;
	
	if(ft>=10&&ft<=12||ft>=19&&ft<=20){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
			int num=1;
			for(int i=1;i<=n;i++)num=num*2%mod;
			
			if(m-1>=n){
				cout<<num<<'\n';
				continue;
			}
			sort(a+1,a+n+1,cmp);
			if(a[m-1]>a[m]){
				cout<<(num-c[n][m-1]+1+mod)%mod<<'\n';
				continue;
			}
			int x=0,fk=1;
			for(int i=1;i<=n;i++)if(a[i]==a[m-1])x++;
			for(int i=1;i<=n;i++)fk=fk*2%mod;
			cout<<(num-(c[n][m-1]-fk)+mod*2)%mod<<'\n';
		}
	}
	
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		sort(a+1,a+n+1,cmp);
		int num=1,fk=1;
		for(int i=1;i<=n;i++)num=num*2%mod;
//		for(int i=1;i<=n-3;i++)fk=fk*2%mod;
//		if(a[1]>a[2]+a[3]&&a[2]!=a[3]&&a[2]*2>a[1])num=(num-fk+mod)%mod;
		cout<<num<<'\n';
	}
	
	
	
	
	
	
	return 0;
}
