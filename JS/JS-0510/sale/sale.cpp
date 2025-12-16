#include<bits/stdc++.h> 
#define LL long long
using namespace std;

const int N = 50005,Mod = 998244353;
struct node{
	LL yuan;
	double xjb1, xjb2;
}data[N];

LL qkm(int a, int b){
	LL res = 1;
	while(b){
		if(b & 1) res = res * a % Mod;
		a = a * a % Mod;
		b >>= 1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	LL t,n,m,c;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1; i<=n; i++){
			cin >> data[i].yuan;
			data[i].xjb1 = data[i].yuan;
			data[i].xjb2 = data[i].yuan / 2;
		}
		cout << qkm(2,n) << '\n';
	}
	
	
	return 0;
}
