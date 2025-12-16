#include<iostream>
#include<algorithm>
using namespace std;
constexpr int MOD=998244353;
int tc,t,n,m,a[5010],C[5010][5010],f2m[5010],d;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>tc>>t;
	for(int i=0;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
	}
	f2m[0]=1;
	for(int i=1;i<=5000;i++)
		f2m[i]=f2m[i-1]*2%MOD;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		d=0;
		for(int i1=n,i2=n;i1>=1;i1--){
			while(i2>=1 && a[i2]*2>a[i1])
				i2--;
			for(int j1=i2+1,j2=i2;a[j1]<a[i1];j1++){
				while(j2>=1 && a[j1]+a[j2]>=a[i1])
					j2--;
				if(n-j1+1+n-i1>=m && m>=n-i1+2)
					d=(d+1ll*f2m[j2]*C[n-j1-1][m-n+i1-2])%MOD;
			}
		}
		cout<<(f2m[n]-d+MOD)%MOD<<'\n';
	}
	return 0;
}
