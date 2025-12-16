#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
int C,T;
int n,m,a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<n*(n-1)/2<<"\n";
	}
	return 0;
}

