#include<bits/stdc++.h>
using namespace std;
long long aa[100006];
long long moodd=998244353,n,anss=0,c,t,m;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		memset(aa,0,sizeof aa);
		for(int j=1;j<=n;j++){
			cin>>aa[j];
		}
		anss=pow(2,n);
		cout<<anss%moodd<<"\n";
	}
	return 0;
}
