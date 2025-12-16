#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e3+5;
const int mod=998244353;
#define int long long
int c,t,n,m;
int a[MAXN];
int poww(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<poww(2,n)<<'\n';
	}
	return 0;
}