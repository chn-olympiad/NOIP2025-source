#include<bits/stdc++.h>
#define int long long
using namespace std;


const int P=998244353;

int s,t;
int n,m;
int a[5005];

int pw(int x,int y){
	int t=1;
	while(y){
		if(y&1) (t*=x)%=P;
		y>>=1,(x*=x)%=P;
	}
	return t;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> s >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++) cin >> a[i];
		cout << pw(2,n) << '\n';
	}
	return 0;
}
