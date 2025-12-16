#include <bits/stdc++.h>
using namespace std;

const int N=998244353;
long long a[5005];
float w[5005];

long long ksm(int q, int res){
	while(res!=1){
		if(res&1){
			res/=2;
			q*=2;
			res-=1;
		}
		else
			res/=2;
		q=q*q%N;
	}
	return q;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,m;
		cin >> n >> m;
		for(int i=1; i<=n; i++){
			cin >> a[i];
		}
		cout << ksm(2,n);
	}
	return 0;
}
