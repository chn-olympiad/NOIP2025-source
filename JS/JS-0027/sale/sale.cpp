#include<bits/stdc++.h>
using namespace std;
bool st;
const int M = 5000;
int C[5005][5005];
#define int long long
const int mod = 998244353;
int n,m;
int a[5005],pw[5005];

void solve(){
	cin >> n >> m;
	pw[0] = 1;for(int i = 1;i<=n;i++)pw[i] = pw[i-1]*2%mod;
	for(int i = 1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	int ans = 0;
	for(int y = 1;y<=n;y++){
		int ll = 1,pro = 1;// all 2
		for(int x = y+1;x<=n;x++){
			while(ll<y and a[ll]+a[y]<a[x]){
				pro = (pro+pw[ll-1])%mod;// <ll suibianxuan
				++ll;
			}
			if(a[y]<=a[x]/2 or a[y]>=a[x])continue;//ensure y first
			/*
			(ll,y) only 2
			(y,x) 1: +1
				  2: +0
			(x,n) 1: +1
				  2: +2
			*/
			int need = (m-2)-(n-x),tot = (n-y-1);
			
			if(need<0 or tot<need)continue;
		//	cout << " ? " << x << " " << y << " " << need << " " << tot<< " " << pro << " " << C[tot][need] << endl;
			ans = (ans+pro*C[tot][need])%mod;
		}
	}
	ans = (pw[n]+mod-ans)%mod;
	cout << ans << '\n';
}
bool ed;
signed main(){
	//cout << (&st-&ed)/1024/1024 << endl;
	//system("diff sale.out sale11.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	C[0][0] = 1;
	for(int i = 1;i<=M;i++){
		C[i][0] = C[i][i] = 1;
		for(int j = 1;j<i;j++)C[i][j] = (C[i-1][j]+C[i-1][j-1])%mod;
 	}
	int tp,t;cin >> tp >> t;
//	t = 15;
	while(t--)solve();
	return 0;
}/*

g++ sale.cpp -o qwq -std=c++14 -fsanitize=address,undefined
g++ sale.cpp -o qwq -std=c++14 -O2 -static
*/