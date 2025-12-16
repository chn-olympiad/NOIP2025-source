#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,MOD=998244353;
int c,t,n,m,minx;
int a[N];
bool _;
int mo(int q){
	int al=1;
	for(int i=1;i<=q;i++)
		al=(al*2)%MOD;
	return al;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(cin>>n>>m){
		_=false;
		minx=MOD;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			minx=min(minx,a[i]);
		}
		if(m==2*n-1){
			cout<<mo(n)<<endl;
			continue;
		}
		else if(m==2*n-2){
			for(int i=1;i<=n;i++){
				if(minx*2<a[i])
					_=true;
			}
			if(_)
				cout<<mo(n)-1<<endl;
			else
				cout<<mo(n)<<endl;
			continue;
		}
	}
	return 0;
}
