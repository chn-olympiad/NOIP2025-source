#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int mod=998244353;
int a[N];
int c,T;
long long res,tot,sum;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		tot=pow(2,n);
		cout<<tot%mod<<endl;
	}
	return 0;
}
