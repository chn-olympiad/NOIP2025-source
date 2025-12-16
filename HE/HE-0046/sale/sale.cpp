#include<bits/stdc++.h>
using namespace std;
namespace mycode{
	using ll=long long;
	#define F(i,x,y) for(int i=x,__=y;i<=__;i++)
	#define debug(x) cerr<<#x<<'='<<x<<endl
	const int N=5005,mod=998'244'353;
	int f[N][2*N],a[N],g[N];
	ll C[N][N];
	int main(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		int c,T;
		cin>>c>>T;
		C[0][0]=1;
		F(i,1,N-1){
			F(j,0,i){
				C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
			}
		}
		while(T--){
			int n,m;
			cin>>n>>m;
			F(i,0,n)F(j,0,max(4,m))f[i][j]=0;
			F(i,0,n)g[i]=0;
			F(i,1,n)cin>>a[i];
			sort(a+1,a+1+n,[](const int& x,const int& y)->bool{return x>y;});
			f[0][m]=1;
			F(i,1,n){
				f[i][0]=(f[i-1][0]+f[i-1][2])%mod;
				f[i][1]=(f[i-1][1]+f[i-1][3])%mod;
				F(j,2,m-2)f[i][j]=(f[i][j]+f[i-1][j+2])%mod;
				F(j,0,m-1)f[i][j]=(f[i][j]+f[i-1][j+1])%mod;
				int k=i;
				while(k>0&&a[k-1]<a[i]*2)k--;
				g[i]=(g[i-1]*2)%mod;
				if(k==0){
					g[i]=(g[i]+C[i-1][m])%mod;
				}
				else if(k==i){
					g[i]=(g[i]+f[i-1][0])%mod;
				}
				else {
					F(j,0,i-k)g[i]=(g[i]+f[k-1][j]*C[i-k][j])%mod;
				}
			}
			int ans=0;
			F(i,0,m)ans=(ans+f[n][i])%mod;
			cout<<(ans+g[n])%mod<<'\n';
		}
		return 0;
	}
}
int main(){
	mycode::main();
	return 0;
}