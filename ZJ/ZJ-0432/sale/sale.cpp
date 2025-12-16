#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,c,t,a[5005],mod=998244353;

int qkm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}

void solve(){
	bool t=1;
	cin >> n >> m;
	for(int i = 1;i <= n;i++) {
		cin >> a[i];
		if(i>1&&a[i]!=a[i-1])t=0;
	}
	sort(a+1,a+n+1);
	if(t||m==2*n-1){
		cout << qkm(2,n) <<"\n";
		return;
	}
	else if(m==2*n-2){
		if(a[1]==a[1]){
			cout << qkm(2,n) <<"\n";
		}
		else{
			if(a[1]>a[2]/2.0){
				cout << (qkm(2,n)-1+mod)%mod <<"\n";
			}
			else cout << qkm(2,n) <<"\n";
		}
		
		return;
	}
}

signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}

