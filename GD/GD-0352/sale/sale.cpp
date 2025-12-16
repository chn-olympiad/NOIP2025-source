#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int fac[200001];
int inv[200001];
int c(int n,int m){
	return (fac[n]*inv[m]%mod)*inv[n-m]%mod;
}
int a[200001];
int n;
bool cmp(int x,int y){
	return x>y;
}
int cul(int t){
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(2*a[i]<=t)cnt++;
	}
	return cnt;
}
struct node{
	int x,v,typ;
};
vector<node> g;
bool cmp1(node x,node y){
	if(x.x==y.x)return x.v>y.v;
	return x.x>y.x;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	inv[0]=fac[0]=1;
	for(int i=1;i<=100000;i++){
		fac[i]=fac[i-1]*i;
	}
	inv[100000]=qpow(fac[100000],mod-2);
	for(int i=100000;i>=1;i--){
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	int c,t;
	cin >>c>>t;
	cout <<t<<'\n';
	while(t--){
		int n,m;
		cin >>n>>m;
		for(int i=1;i<=n;i++)cin >>a[i];
		if(1){
			if(m==2*n-1){
				cout <<qpow(2,n)<<'\n';
			}else{
				cout <<qpow(2,n)-(a[1]*2<=a[n])<<'\n';
			}
		}
	}
}
