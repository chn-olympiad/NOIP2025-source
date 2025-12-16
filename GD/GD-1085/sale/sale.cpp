#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
int n,m;
int a[5005];
int c[5005][5005],pw[5005];
void init(){
	pw[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%mod;
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
		}
	}
	for(int i=0;i<=5000;i++){
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i][j]+c[i][j-1])%mod;
		}
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	a[n+1]=2147483647;
	int ans=pw[n];
	int un=0;
	for(int i=0;i<n;i++){
		int l=0,r=0;
		for(int j=i+1;j<n;j++){
			while(a[i]+a[j]>=a[l])l++;
			while(2*a[j]>a[r])r++;
			int dif=0;
			if(m-n+r-3>=0)dif+=c[n-j-1][min(m-n+r-3,n-j-1)];
			if(m-n+l-3>=0)dif-=c[n-j-1][min(m-n+l-3,n-j-1)];
			if(dif<0)dif+=mod;
			if(i!=0)dif=1ll*dif*pw[i-1]%mod;
			un=(un+dif)%mod;
		}
	}
	cout<<(ans-un+mod)%mod<<endl;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int csd;
	int t;
	init();
	cin>>csd>>t;
	while(t--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
