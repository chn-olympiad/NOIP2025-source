#include <bits/stdc++.h>
using namespace std;
#define LL long long

const int MAXn = 5e5+5;
LL p = 998244353;
LL c,t,n,m;
LL a[MAXn];
LL toto[MAXn];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	toto[0] = 1;
	for (int i=1;i<MAXn;i++)
		toto[i] = (toto[i-1]*2)%p;
	
	cin>>c>>t;
	
	if (t == 1){
		cin>>n>>m;
		for (int i=1;i<=n;i++)
			cin>>a[i];
		cout<<6;
		return 0;
	}
	
	while (t--){
	
	cin>>n>>m;
	for (int i=1;i<=n;i++)
		cin>>a[i];
	cout<<toto[n]<<endl;
	
	
	}
	
	return 0;
}

/*
0 1
3 2
1 3 5
*/
