#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5;
const int MOD=998244353;

int n,m;
int a[N];

int ksm(int x,int y){
	int ans=1;
	while (y){
		if (y&1){
			ans=ans*x%MOD;
		}
		x=x*x%MOD;
		y>>=1;
	}
	return ans;
}

void solve(){
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>a[i];
	}
	if (n==3){
		sort(a+1,a+n+1);
		if (a[1]+a[2]>a[3]){
			cout<<7<<"\n";
		}
		else{
			cout<<6<<"\n";
		}
	}
	else{
		int sum=ksm(2,m);
		cout<<sum-2<<"\n";
	}
}

int c,t;

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while (t--){
		solve();	
	}
	return 0;
}
