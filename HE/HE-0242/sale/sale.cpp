#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int a[100005];
int yu;
bool cmp(int x,int y){
	return x > y;
}
int u = 0;
int p[50005];
int c,t,n,m;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	p[0] = 1;
	for(int i = 1;i <= 50001;i ++){
		p[i] = (int)(p[i - 1] * 2);
		p[i] %= mod;
	}
	while(t --){
		cin >> n >> m;
		u = 0;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		cout << p[n] << endl;
	}
	return 0;
}
