#include <bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5001],e[5001][5001],p=0;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int j=1;j<=n;j+=m){
			for(int i=1;i<=m;i++){
				e[i][j]=0.5*a[j]/i;
			}
			p++;
		}
		cout<<p<<endl;
	}
	return 0;
}
