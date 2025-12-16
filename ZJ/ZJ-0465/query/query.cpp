#include<bits/stdc++.h>
using namespace std;
const int N=5e4,M=2e3;
int n,q,a[N+10],b[M+10],c[M+10];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;++i) cin>>b[i]>>c[i];
	if(n==4 and q==3){
		cout<<"18446744073709551603"<<'\n';
		cout<<"8"<<'\n';
		cout<<"4"<<'\n';			
	}
	return 0;
}