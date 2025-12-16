#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=998244353;
ll n,m,a[N],C[N][N],sum[N][N],fac[N],ans,D[N];
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	sort(a+1,a+n+1,[](int x,int y){return x>y;});
	for(int i=1;i<=n&&m-i-1>=0;i++){
		for(int j=i+1,k=n+1;j<=n&&2*a[j]>a[i];j++){
			if(a[j]==a[i])continue;
			while(k-1>j&&a[k-1]+a[j]<a[i])k--;
			while(k<=j)k++;
			ll c=i-1,d=j-2;
			for(int kk=m-2-d;kk<=c;kk++){
				ans=(ans+(C[c][kk]*C[d-c][d+kk-m+2])%mod*fac[n-k+1])%mod;
//				else break;
			}
			
		}
	}
	cout<<(fac[n]-ans+mod)%mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	C[0][0]=1;
	for(int i=1;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
		}
	}
	for(int i=0;i<=5000;i++){
		sum[i][0]=C[i][0];
		for(int j=1;j<=5000;j++){
			sum[i][j]=(sum[i][j-1]+C[i][j])%mod;
		}
	}
	fac[0]=1;
	for(int i=1;i<=5000;i++){
		fac[i]=fac[i-1]*2ll%mod;
	}
	int id,T;cin>>id>>T;
	while(T--)solve();
	return 0;
}
