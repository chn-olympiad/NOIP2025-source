

#include<bits/stdc++.h>
#include<iostream>
using namespace std;

#define maxn 10005
#define int long long
#define mod 998244353

int _n,_m,_c,_t;
int _fa[maxn];

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> _t;
	while(_t--){
		cin >> _n >> _m;
		for(int i = 2;i <= _n;i++){
			cin >> _fa[i];
		}
		cout << (_n+1)*_n/2 << endl;
	}
	return 0;
} 
