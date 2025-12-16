#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5005,P=998244353;
int cid,T,n,m,a[N],fac[N],inv[N],pw[N];
void init(){
	fac[0]=fac[1]=inv[0]=inv[1]=1,pw[0]=1,pw[1]=2;
	for(int i=2;i<N;i++)fac[i]=fac[i-1]*1ll*i%P,inv[i]=(P-P/i)*1ll*inv[P%i]%P,pw[i]=pw[i-1]*2ll%P;
	for(int i=2;i<N;i++)inv[i]=inv[i-1]*1ll*inv[i]%P;
}
int C(int n,int m){
	if(!m)return 1;
	if(n<m)return 0;
	return fac[n]*inv[n-m]%P*inv[m]%P;
}
#undef int 
int main(){
#define int long long
	ios::sync_with_stdio(0),cin.tie(0);
	init();
	for(cin>>cid>>T;T;T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		
	} 
	
	return 0;
}
