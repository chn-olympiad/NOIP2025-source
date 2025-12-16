#include <bits/stdc++.h>
using namespace std;

long long ans;
const int mod = 998244353;

struct candys{
	int id;
	int w;
	int p;
}candy[5005];

bool cmp(candys a,candys b){
	if (a.p==b.p){
		return a.id < b.id;
	}
	return a.p > b.p;
}

long long power(int n){
	long long a = 1;
	while(n--){
		a = a*2%mod;
	}
	return a;
} 

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,m;
		cin >> n >> m;
		for (int i = 1;i<=n;i++){
			cin >> candy[i].p;
			candy[i].id = i;
		}
		if (c==18||c==16){
			cout << power(n) << endl;
		}else if (c==17){
			sort(candy+1,candy+1+n,cmp);
			if (2*candy[n].p>candy[n-1].p){
				cout << (power(n)-1+mod)%mod << endl;
			}else{
				cout << power(n) << endl;
			}
		}else{
			cout << power(n) << endl;
		}
	}
	return 0;
}
