#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005;
const int mod=998244353;
int a[maxn];
int c,T,n,m;
int qpow(int x,int y){
	if(y==0) return 1;
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+n+1);
		if(a[1]==a[n] || m==2*n-1) cout<<qpow(2,n)<<'\n';
		else if(m==2){
			if(n==1){
				cout<<2<<'\n';
				continue;
			}
			if(n==2){
				if(a[1]>=a[2]*2) cout<<3<<'\n';
				else cout<<2<<'\n';
				continue;
			}
			int l=3,res=0;
			while(l<n && a[l+1]+a[2]>=a[1]){
				l++;
			}
			if(a[1]>=a[2]*2) res=0;
			else res=qpow(2,n-l+1)%mod;
			cout<<(qpow(2,n)-res+mod)%mod<<'\n';
		}
	}
	return 0;
}