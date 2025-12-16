#include<bits/stdc++.h>
using namespace std;
#define LL long long
int n,m=1,c,t;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		m=1;
		for(int j=1;j<=n;j++){
			m=m*2%998244353;
		}
		cout<<m<<endl;
	}
	return 0;
}

